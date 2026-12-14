// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000ee5c、FUN_0000e82c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000e7e8
// 地址：0xe7e8
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

int FUN_0000e7e8(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0000ee5c(param_1,param_2,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0000e82c(param_1,param_2);
    return iVar1;
  }
  iVar1 = FUN_0000e82c(param_1,param_2 + -0x80000000);
  return -iVar1;
}
