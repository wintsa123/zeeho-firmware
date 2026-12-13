// 功能：功能未能确认；可见将 param_3 写入 iVar2 偏移 4 处的操作。
// 名称：FUN_4153f64c
// 地址：0x4153f64c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4153f64c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_4153f550(param_1,*(int *)(param_1 + 4) + 1);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar3 = iVar1 * 0x14;
    iVar2 = *(int *)(param_1 + 0x14) + iVar3;
    *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar3) = param_2;
    *(undefined4 *)(iVar2 + 4) = param_3;
    *(undefined4 *)(iVar2 + 8) = param_4;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined2 *)(iVar2 + 0x10) = 0xffff;
    *(int *)(param_1 + 4) = iVar1 + 1;
  }
  return;
}
