// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002ed9c
// 地址：0x2ed9c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ed9c(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 < param_2[1]) {
    uVar1 = *(undefined4 *)(*param_2 + param_3 * 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
