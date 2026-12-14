// 功能：把符号地址格式化为名称加偏移/大小及模块名；查不到符号时退化为 0x%lx，返回生成字符串长度。
// 名称：__sprint_symbol
// 地址：0xc0455610
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t __sprint_symbol(char *param_1,ulong param_2,int param_3,int param_4)

{
  char *__src;
  size_t sVar1;
  int iVar2;
  char *pcStack_24;
  ulong uStack_20;
  ulong auStack_1c [2];

  __src = (char *)kallsyms_lookup(param_3 + param_2,auStack_1c,&uStack_20,&pcStack_24,param_1);
  if (__src == (char *)0x0) {
    sVar1 = sprintf(param_1,"0x%lx",param_2);
  }
  else {
    if (param_1 != __src) {
      strcpy(param_1,__src);
    }
    sVar1 = strlen(param_1);
    uStack_20 = uStack_20 - param_3;
    if (param_4 != 0) {
      iVar2 = sprintf(param_1 + sVar1,"+%#lx/%#lx",uStack_20,auStack_1c[0]);
      sVar1 = sVar1 + iVar2;
    }
    if (pcStack_24 != (char *)0x0) {
      iVar2 = sprintf(param_1 + sVar1," [%s]",pcStack_24);
      sVar1 = sVar1 + iVar2;
    }
  }
  return sVar1;
}
