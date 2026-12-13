// 功能：通过过程链接表转发对 testing::internal::FloatingPointLE 的调用。
// 名称：FloatingPointLE<float>
// 地址：0x97388
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::FloatingPointLE<float>
          (internal *this,char *param_1,char *param_2,float param_3,float param_4)

{
  FloatingPointLE<float>(this,param_1,param_2,param_3,param_4);
  return;
}
