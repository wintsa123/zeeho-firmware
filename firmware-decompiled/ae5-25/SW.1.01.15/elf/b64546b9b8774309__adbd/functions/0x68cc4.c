// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00068cc4
// 地址：0x68cc4
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00068cc4(undefined1 *param_1,int param_2,void *param_3,size_t param_4)

{
  bool bVar1;
  undefined1 *__s;
  size_t __n;

  bVar1 = (int)param_4 < param_2 + -10;
  if (bVar1) {
    *param_1 = 0;
    __s = param_1 + 2;
    param_1[1] = 1;
    __n = (param_2 + -3) - param_4;
    memset(__s,0xff,__n);
    __s[__n] = 0;
    memcpy(__s + __n + 1,param_3,param_4);
  }
  else {
    FUN_00020326(4,0x6c,0x6e,"rsa_pk1.c",0x49);
  }
  return bVar1;
}
