// 功能：功能未能确认；可见对 mutex_lock、get_zeroed_page 的调用。
// 名称：debug_output
// 地址：0x10c48
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

int debug_output(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = *(undefined4 **)(param_1 + 0x78);
  puVar3 = puVar2 + 2;
  mutex_lock(puVar3);
  if (puVar2[5] == 0) {
    if (puVar2[6] == 0) {
      iVar1 = get_zeroed_page(0x24000c0);
      puVar2[6] = iVar1;
      if (iVar1 == 0) {
        iVar1 = -0xc;
        goto LAB_00010c76;
      }
    }
    iVar1 = (*(code *)*puVar2)(puVar2);
    if (iVar1 < 0) {
LAB_00010c76:
      mutex_unlock(puVar3);
      return iVar1;
    }
    puVar2[5] = iVar1;
  }
  mutex_unlock(puVar3);
  iVar1 = simple_read_from_buffer(param_2,param_3,param_4,puVar2[6],puVar2[5]);
  return iVar1;
}
