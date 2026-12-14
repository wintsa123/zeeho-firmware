// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a0d4、FUN_0000a0fa、FUN_0000a13a、FUN_0000a0dc，根据条件分支处理，返回处理结果。
// 名称：FUN_00017e4c
// 地址：0x17e4c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00017e4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_0000a0d4(&uStack_14);
  if (iVar1 == 0) {
    FUN_0000a0fa(&uStack_14,0);
    iVar1 = FUN_0000a13a(param_1,&uStack_14);
    if (iVar1 == 0) {
      FUN_0000a0dc(&uStack_14);
      return 0;
    }
    FUN_0000a0dc(&uStack_14);
  }
  return 1;
}
