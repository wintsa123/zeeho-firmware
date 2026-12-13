// 功能：功能未能确认；可见将 0x16bf1 写入 param_1 偏移 0x118 处的操作。
// 名称：FUN_00016e40
// 地址：0x16e40
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_00016e40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00013fc0();
  if (iVar1 != 0) {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x164) + 0x83) = 1;
  if (*(int *)(param_1 + 0x114) == 0) {
    *(undefined4 *)(param_1 + 0x118) = 0x16bf1;
    FUN_00016bf0(param_1,param_2,param_3,param_4);
    return;
  }
  *(undefined4 *)(param_1 + 0x118) = 0x13a59;
  FUN_00013a58(param_1,param_2,param_3,param_4);
  return;
}
