// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x60 处的操作。
// 名称：FUN_00025b34
// 地址：0x25b34
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00025b34(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x5c);
  FUN_00032538(&LAB_000241aa_1,param_1,param_2);
  if (*(undefined4 **)(param_2 + 0x60) != (undefined4 *)0x0) {
    FUN_00033dac(**(undefined4 **)(param_2 + 0x60));
    free(*(void **)(param_2 + 0x60));
    *(undefined4 *)(param_2 + 0x60) = 0;
  }
  if (iVar2 == 0) {
    return;
  }
  uVar1 = *(undefined4 *)(iVar2 + 0xec);
  *(undefined4 *)(param_2 + 0x5c) = 0;
  FUN_0003a9f0(uVar1);
  FUN_0003ba3e(iVar2 + 0x100);
  FUN_000394ac(iVar2);
  return;
}
