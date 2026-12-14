// 功能：实现 xmlStrstr：处理相关业务逻辑；调用 xmlStrlen、xmlStrncmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlStrstr
// 地址：0x6f774
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * xmlStrstr(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  if (param_1 != (char *)0x0) {
    if (param_2 == (char *)0x0) {
      param_1 = (char *)0x0;
    }
    else {
      iVar3 = xmlStrlen(param_2);
      if (iVar3 != 0) {
        pcVar2 = param_1;
        do {
          param_1 = pcVar2;
          cVar1 = *param_1;
          if (cVar1 == '\0') {
            return (char *)0x0;
          }
          pcVar2 = param_1 + 1;
        } while ((*param_2 != cVar1) ||
                (iVar4 = xmlStrncmp(param_1,param_2,iVar3,cVar1,param_4), iVar4 != 0));
      }
    }
  }
  return param_1;
}
