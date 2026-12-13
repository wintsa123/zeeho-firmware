// 功能：功能未能确认；可见对 aws_mem_acquire、aws_credentials_new 的调用。
// 名称：aws_credentials_provider_new_static
// 地址：0x4188be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_credentials_provider_new_static(undefined4 param_1,undefined4 *param_2)

{
  void *__s;
  int iVar1;
  undefined4 uVar2;

  __s = (void *)aws_mem_acquire(param_1,0x18);
  if (__s == (void *)0x0) {
    __s = (void *)0x0;
  }
  else {
    memset(__s,0,0x18);
    iVar1 = aws_credentials_new(param_1,param_2[2],param_2[3],param_2[4],param_2[5],param_2[6],
                                param_2[7]);
    if (iVar1 == 0) {
      aws_mem_release(param_1,__s);
      __s = (void *)0x0;
    }
    else {
      aws_credentials_provider_init_base(__s,param_1,&DAT_0067271c,iVar1);
      uVar2 = param_2[1];
      *(undefined4 *)((int)__s + 8) = *param_2;
      *(undefined4 *)((int)__s + 0xc) = uVar2;
    }
  }
  return __s;
}
