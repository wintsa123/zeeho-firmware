// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ptsname_r、free、memchr、malloc、realloc，操作全局量 LAB_00010df0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010d84
// 地址：0x10d84
// 组件：libutil-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00010d84(int param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  size_t __size;
  size_t __buflen;
  char *__buf;
  char *__ptr;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __buf = (char *)*param_2;
  __buflen = 0x1000;
  do {
    iVar1 = ptsname_r(param_1,__buf,__buflen);
    __ptr = __buf;
    if (iVar1 != 0) {
LAB_00010df0:
      if (__ptr == (char *)*param_2) {
        return iVar1;
      }
      free(__ptr);
      return iVar1;
    }
    __size = __buflen << 1;
    pvVar2 = memchr(__buf,0,__buflen);
    if (pvVar2 != (void *)0x0) {
      *param_2 = (int)__buf;
      return 0;
    }
    while( true ) {
      if (__ptr == (char *)*param_2) {
        __buf = malloc(__size);
      }
      else {
        __buf = realloc(__ptr,__size);
      }
      if (__buf == (char *)0x0) {
        puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar1 = -1;
        *puVar3 = 0xc;
        goto LAB_00010df0;
      }
      __buflen = __size;
      if (__size != 0) break;
      __size = 0x80;
      __ptr = __buf;
    }
  } while( true );
}
