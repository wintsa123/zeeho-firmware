// 功能：实现 trackMe：处理相关业务逻辑；调用 android::RefBase::weakref_type::trackMe，返回处理结果。
// 名称：trackMe
// 地址：0x1bfdc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::weakref_type::trackMe(bool, bool) */

ulonglong android::RefBase::weakref_type::trackMe(bool param_1,bool param_2)

{
  return (ulonglong)CONCAT14(param_2,(uint)param_1);
}
