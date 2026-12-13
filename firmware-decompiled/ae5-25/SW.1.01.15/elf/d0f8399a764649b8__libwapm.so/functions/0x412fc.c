// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// 名称：FUN_000412fc
// 地址：0x412fc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000412fc(byte *param_1,char *param_2)

{
  byte *pbVar1;
  size_t __n;
  int iVar2;
  undefined4 uVar3;
  byte *__s1;

  __n = strlen(param_2);
  if (param_1 == (byte *)0x0) {
    uVar3 = 0;
  }
  else {
    do {
      if (*param_1 == 0) {
        return 0;
      }
      __s1 = param_1;
      while( true ) {
        if ((*__s1 != 0x20) && (pbVar1 = __s1, *__s1 != 9)) break;
        __s1 = __s1 + 1;
      }
      do {
        param_1 = pbVar1;
        if ((*param_1 & 0xdf) == 0) break;
        pbVar1 = param_1 + 1;
      } while (*param_1 != 9);
    } while (((int)param_1 - (int)__s1 != __n) || (iVar2 = memcmp(__s1,param_2,__n), iVar2 != 0));
    uVar3 = 1;
  }
  return uVar3;
}
