// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a740、FUN_0009ca14、FUN_0009c61e，使用字符串 "/proc/timer_stats"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001ab74
// 地址：0x1ab74
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0001ab74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0008a740("/proc/timer_stats","w",param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_0009ca14(param_1,iVar1);
    FUN_0009c61e(iVar1);
  }
  return iVar1 == 0;
}
