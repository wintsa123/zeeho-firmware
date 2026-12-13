// 功能：通过过程链接表转发对 ShareMemory::ShareMemory 的调用。
// 名称：ShareMemory
// 地址：0x18000
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall ShareMemory::ShareMemory(ShareMemory *this,uchar *param_1,int param_2,bool param_3)

{
  ShareMemory(this,param_1,param_2,param_3);
  return;
}
