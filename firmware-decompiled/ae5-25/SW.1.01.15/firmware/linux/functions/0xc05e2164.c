// 功能：判断是否为 ncm_ready。
// 名称：is_ncm_ready
// 地址：0xc05e2164
// 组件：Linux
// 反编译器：Ghidra 12.2

char is_ncm_ready(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;

  iVar2 = strcmp(param_1,"rndis");
  if ((iVar2 != 0) && (iVar2 = strcmp(param_1,"ncm"), iVar2 != 0)) {
    return '\0';
  }
  cVar1 = DAT_c084aa78;
  if (DAT_c084aa78 != '\0') {
    printk(&DAT_c0779f4c,"is_ncm_ready",param_1,&DAT_c084a804,param_4);
  }
  return cVar1;
}
