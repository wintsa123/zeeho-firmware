// 功能：当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。
// 名称：onLastStrongRef
// 地址：0x1bdd6
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::onLastStrongRef(void const*) */

void * android::RefBase::onLastStrongRef(void *param_1)

{
  return param_1;
}
