// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_000393c0
// 地址：0x393c0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000393c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    FUN_0001cf90(iVar1,param_1,param_3,param_4,param_4);
    FUN_00035148(iVar1 + 0x1cc,param_1 + 0x1c,0);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
