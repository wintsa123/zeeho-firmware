// 功能：在模块 kallsyms 中按地址查找符号名，将模块基址写回指针并把符号名复制到 128 字节缓冲区。
// 名称：module_address_lookup
// 地址：0xc0454df8
// 组件：Linux
// 反编译器：Ghidra 12.2

char * module_address_lookup
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 char *param_5)

{
  int iVar1;
  char *__src;
  int *piVar2;

  piVar2 = param_4;
  iVar1 = __module_address();
  if (iVar1 != 0) {
    if (param_4 != (int *)0x0) {
      *param_4 = iVar1 + 0xc;
    }
    __src = (char *)get_ksymbol(iVar1,param_1,param_2,param_3,piVar2);
    if (__src != (char *)0x0) {
      strncpy(param_5,__src,0x7f);
      return param_5;
    }
  }
  return (char *)0x0;
}
