// 功能：实现 generate_MD5_license：处理相关业务逻辑；调用 memset、sprintf、strlen、GOC_MD5，使用字符串 "%s\r%s %s"，根据条件分支处理。
// 名称：generate_MD5_license
// 地址：0x1e7f0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void generate_MD5_license(char *param_1,char *param_2,char *param_3,int param_4)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  char acStack_114 [252];

  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    return;
  }
  if (param_4 != 0 && param_3 != (char *)0x0) {
    memset(acStack_114,0,0xfa);
    sprintf(acStack_114,"%s\r%s\n%s",param_1,param_2,param_3);
    sVar1 = strlen(param_1);
    sVar2 = strlen(param_2);
    sVar3 = strlen(param_3);
    GOC_MD5(param_4,acStack_114,sVar1 + sVar2 + sVar3 + 2);
  }
  return;
}
