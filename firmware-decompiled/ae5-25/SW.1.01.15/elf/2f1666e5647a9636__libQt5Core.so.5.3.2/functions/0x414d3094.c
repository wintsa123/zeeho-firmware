// 功能：通过过程链接表转发对 QHashData::detach_helper 的调用。
// 名称：detach_helper
// 地址：0x414d3094
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QHashData::detach_helper
          (QHashData *this,_func_void_Node_ptr_void_ptr *param_1,_func_void_Node_ptr *param_2,
          int param_3,int param_4)

{
  detach_helper(this,param_1,param_2,param_3,param_4);
  return;
}
