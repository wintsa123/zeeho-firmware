// 功能：实现 sleep：执行同步、等待或加解锁操作；调用 ZepRender::sleep、usleep，根据条件分支处理，返回处理结果。
// 名称：sleep
// 地址：0x147cc
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* ZepRender::sleep(int) */

void __thiscall ZepRender::sleep(ZepRender *this,int param_1)

{
  __useconds_t __useconds;

  __useconds = (param_1 % 1000) * 1000;
  if (param_1 / 1000 != 0) {
    sleep(this,param_1 / 1000);
  }
  if (__useconds == 0) {
    return;
  }
  usleep(__useconds);
  return;
}
