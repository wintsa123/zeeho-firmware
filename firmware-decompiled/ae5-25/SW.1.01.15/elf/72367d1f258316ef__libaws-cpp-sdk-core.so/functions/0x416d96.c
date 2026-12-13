// 功能：功能未能确认；可见对 aws_mem_acquire、aws_credentials_provider_init_base 的调用。
// 名称：aws_credentials_provider_new_environment
// 地址：0x416d96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_credentials_provider_new_environment(undefined4 param_1,undefined4 *param_2)

{
  void *__s;
  undefined4 uVar1;

  __s = (void *)aws_mem_acquire(param_1,0x18);
  if (__s == (void *)0x0) {
    __s = (void *)0x0;
  }
  else {
    memset(__s,0,0x18);
    aws_credentials_provider_init_base(__s,param_1,&DAT_006726c0,0);
    uVar1 = param_2[1];
    *(undefined4 *)((int)__s + 8) = *param_2;
    *(undefined4 *)((int)__s + 0xc) = uVar1;
  }
  return __s;
}
