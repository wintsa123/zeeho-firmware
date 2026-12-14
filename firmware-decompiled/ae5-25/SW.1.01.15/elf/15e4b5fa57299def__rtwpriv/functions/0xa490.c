// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a4cc、FUN_0000e878、thunk_FUN_00015410、FUN_0000e88c、FUN_0000a514，操作全局量 DAT_0003b26c，根据条件分支处理，返回处理结果。
// 名称：FUN_0000a490
// 地址：0xa490
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000a490(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0000a4cc();
  if (iVar1 == 0) {
    iVar1 = FUN_0000e878(DAT_0003b26c);
    if (iVar1 == 0) {
      iVar1 = thunk_FUN_00015410(1,0xff);
      FUN_0000e88c(DAT_0003b26c,iVar1);
    }
    FUN_0000a514(param_1,iVar1,0xff);
  }
  return iVar1;
}
