// 功能：使用指定分配钩子复制 C 字符串，按 strlen+1 分配内存并拷贝内容，输入为空返回空指针
// 名称：FUN_0031a112
// 地址：0x31a112
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_0031a112(char *param_1,undefined4 *param_2)

{
  size_t sVar1;
  void *__dest;

  if (param_1 == (char *)0x0) {
    __dest = (void *)0x0;
  }
  else {
    sVar1 = strlen(param_1);
    __dest = (void *)(*(code *)*param_2)(sVar1 + 1);
    if (__dest == (void *)0x0) {
      __dest = (void *)0x0;
    }
    else {
      memcpy(__dest,param_1,sVar1 + 1);
    }
  }
  return __dest;
}
