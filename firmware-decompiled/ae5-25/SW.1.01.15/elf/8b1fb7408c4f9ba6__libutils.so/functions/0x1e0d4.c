// 功能：实现 sort：复制、移动或整理数据；调用 android::VectorImpl::sort，操作全局量 LAB_0001b1f4、UNK_0001dda1，返回处理结果。
// 名称：sort
// 地址：0x1e0d4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::sort(int (*)(void const*, void const*)) */

void __thiscall android::VectorImpl::sort(VectorImpl *this,_func_int_void_ptr_void_ptr *param_1)

{
  (*(code *)&LAB_0001b1f4)(this,&UNK_0001dda1,param_1);
  return;
}
