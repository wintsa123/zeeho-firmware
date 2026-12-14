// 功能：图形驱动系统接口检查互斥锁对象后调用 mutex_unlock。
// 名称：gckOS_ReleaseMutex
// 地址：0xc056c960
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_ReleaseMutex(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return 0xffffffff;
  }
  mutex_unlock(param_2);
  return 0;
}
