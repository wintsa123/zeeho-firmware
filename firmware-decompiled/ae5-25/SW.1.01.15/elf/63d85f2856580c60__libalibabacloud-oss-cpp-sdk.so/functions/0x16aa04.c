// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<bool*,std::default_delete<bool[]>,void,bool>
// 地址：0x16aa04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<bool[],std::default_delete<bool[]>>::
unique_ptr<bool*,std::default_delete<bool[]>,void,bool>
          (unique_ptr<bool[],std::default_delete<bool[]>> *this,bool *param_1)

{
  unique_ptr<bool*,std::default_delete<bool[]>,void,bool>(this,param_1);
  return;
}
