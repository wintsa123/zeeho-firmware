// 功能：可变参数 sscanf 包装：把 va_list 传给 vsscanf
// 名称：sscanf
// 地址：0xc0535984
// 组件：Linux
// 反编译器：Ghidra 12.2

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  iVar1 = vsscanf(__s,__format,&uStack_8);
  return iVar1;
}
