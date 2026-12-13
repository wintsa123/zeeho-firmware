// 功能：通过过程链接表转发对 AudioThread::run 的调用。
// 名称：run
// 地址：0x1d048
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioThread::run(AudioThread *this,char *param_1,int param_2,int param_3)

{
  run(this,param_1,param_2,param_3);
  return;
}
