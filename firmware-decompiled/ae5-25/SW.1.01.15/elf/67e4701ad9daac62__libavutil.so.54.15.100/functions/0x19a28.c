// 功能：实现 av_strnstr：处理相关业务逻辑；调用 strlen、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_strnstr
// 地址：0x19a28
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void * av_strnstr(void *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  size_t __n;
  int iVar2;
  void *__s1;

  __n = strlen(param_2);
  __s1 = param_1;
  uVar1 = param_3;
  if (__n == 0) {
    return param_1;
  }
  while( true ) {
    if (uVar1 < __n) {
      return (void *)0x0;
    }
    iVar2 = memcmp(__s1,param_2,__n);
    if (iVar2 == 0) break;
    __s1 = (void *)((int)__s1 + 1);
    uVar1 = (int)param_1 + (param_3 - (int)__s1);
  }
  return __s1;
}
