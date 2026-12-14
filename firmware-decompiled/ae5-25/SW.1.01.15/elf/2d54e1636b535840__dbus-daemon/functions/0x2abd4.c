// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ed2c、FUN_0001f900、FUN_0001f8e8，操作全局量 DAT_00059330，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002abd4
// 地址：0x2abd4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002abd4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *local_18;
  undefined4 local_14 [2];

  iVar1 = FUN_0002ed2c(&DAT_00059330,param_1 + 4,param_2,param_3,param_4,&local_18,local_14);
  FUN_0001f900(*(undefined4 *)(param_1 + 0x10));
  if ((iVar1 != 0) && (local_18 != (code *)0x0)) {
    (*local_18)(local_14[0]);
  }
  FUN_0001f8e8(*(undefined4 *)(param_1 + 0x10));
  return iVar1;
}
