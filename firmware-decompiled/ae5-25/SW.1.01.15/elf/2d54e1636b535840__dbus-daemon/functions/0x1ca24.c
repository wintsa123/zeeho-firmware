// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c71c、FUN_0002f9f0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ca24
// 地址：0x1ca24
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ca24(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  iVar1 = FUN_0001c71c(*(undefined4 *)(param_1 + 0x10));
  if ((iVar1 == 0) || (iVar1 = FUN_0002f9f0(iVar1,param_3), iVar1 == 0)) {
    return 0;
  }
  *param_3 = *param_3 + 1;
  return 1;
}
