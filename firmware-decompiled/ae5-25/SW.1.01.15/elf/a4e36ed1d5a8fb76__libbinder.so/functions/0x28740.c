// 功能：通过过程链接表转发对 android::release_object 的调用。
// 名称：release_object
// 地址：0x28740
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::release_object(sp *param_1,flat_binder_object *param_2,void *param_3)

{
  release_object(param_1,param_2,param_3);
  return;
}
