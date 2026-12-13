// 功能：通过过程链接表转发对 AudioConnection::AudioConnection 的调用。
// 名称：AudioConnection
// 地址：0x1d018
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall
AudioConnection::AudioConnection
          (AudioConnection *this,char *param_1,int param_2,_func_void_void_ptr_uint_uint *param_3,
          void *param_4)

{
  AudioConnection(this,param_1,param_2,param_3,param_4);
  return;
}
