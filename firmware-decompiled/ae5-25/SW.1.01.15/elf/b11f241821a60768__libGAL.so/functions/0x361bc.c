// 功能：实现 gcoOS_Delay：执行同步、等待或加解锁操作；调用 usleep，根据条件分支处理，返回处理结果。
// 名称：gcoOS_Delay
// 地址：0x361bc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_Delay(undefined4 param_1,int param_2)

{
  __useconds_t __useconds;

  __useconds = 1;
  if (param_2 != 0) {
    __useconds = param_2 * 1000;
  }
  usleep(__useconds);
  return 0;
}
