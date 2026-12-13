// 功能：功能未能确认；可见函数指针操作。
// 名称：eventfd_poll
// 地址：0xc04bc49c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eventfd_poll(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x78);
  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0 && iVar3 != -4)) {
    (*(code *)*param_2)();
  }
  iVar2 = *(int *)(iVar3 + 0x10);
  iVar3 = *(int *)(iVar3 + 0x14);
  if (iVar2 == 0 && iVar3 == 0) {
    uVar1 = 4;
  }
  else {
    if (iVar3 != -1 || iVar2 != -1) {
      if (iVar3 == -1 && iVar2 == -2) {
        uVar1 = 1;
      }
      else {
        uVar1 = 5;
      }
      return uVar1;
    }
    uVar1 = 9;
  }
  return uVar1;
}
