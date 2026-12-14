// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d7bcc、FUN_418dc2e8、FUN_418d85e6、FUN_4189290c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e5028
// 地址：0x418e5028
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e5028(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  param_1 = param_1 + 0xbc;
  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_418d7bcc(&uStack_14,param_1,param_2,param_4,param_1);
  iVar1 = FUN_418dc2e8(&uStack_14);
  if ((iVar1 == 0) && (iVar1 = FUN_418d85e6(param_1,&uStack_14), *(int *)(iVar1 + 0x10) != -1)) {
    *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 2;
  }
  FUN_4189290c(&uStack_14);
  return;
}
