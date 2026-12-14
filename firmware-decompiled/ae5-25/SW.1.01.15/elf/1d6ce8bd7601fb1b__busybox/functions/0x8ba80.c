// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b248，根据条件分支处理，返回处理结果。
// 名称：FUN_0008ba80
// 地址：0x8ba80
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008ba80(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0008b248(param_1,0,param_2,param_4,param_4);
  if (iVar1 == 0) {
    return param_2;
  }
  return iVar1 - param_1;
}
