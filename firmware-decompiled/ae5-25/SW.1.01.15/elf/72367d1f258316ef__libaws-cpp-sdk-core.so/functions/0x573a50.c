// 功能：分配并清零 cJSON 节点：通过钩子申请 0x28 字节，成功后 memset 清零并返回节点指针
// 名称：FUN_00573a50
// 地址：0x573a50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_00573a50(undefined4 *param_1)

{
  void *__s;

  __s = (void *)(*(code *)*param_1)(0x28);
  if (__s != (void *)0x0) {
    memset(__s,0,0x28);
  }
  return __s;
}
