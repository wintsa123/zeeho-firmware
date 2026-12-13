// 功能：功能未能确认；可见对 usleep 的调用。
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
