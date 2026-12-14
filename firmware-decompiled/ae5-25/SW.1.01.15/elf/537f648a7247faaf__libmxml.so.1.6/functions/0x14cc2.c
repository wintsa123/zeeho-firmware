// 功能：实现 mxmlFindPath：查询、读取或获取所需数据；调用 strncmp、strchr、strlen、memcpy、mxmlFindElement，使用字符串 "*/"，并访问全局量 LAB_00014cce，根据条件分支处理。
// 名称：mxmlFindPath
// 地址：0x14cc2
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int * mxmlFindPath(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  int *piVar4;
  char *__s;
  undefined4 uVar5;
  undefined1 auStack_128 [260];

  if (((param_1 == (int *)0x0) || (param_2 == (char *)0x0)) || (*param_2 == '\0')) {
LAB_00014cce:
    param_1 = (int *)0x0;
  }
  else {
    do {
      iVar2 = strncmp(param_2,"*/",2);
      if (iVar2 == 0) {
        uVar5 = 1;
        __s = param_2 + 2;
      }
      else {
        uVar5 = 0xffffffff;
        __s = param_2;
      }
      param_2 = strchr(__s,0x2f);
      if (param_2 == (char *)0x0) {
        sVar3 = strlen(__s);
        param_2 = __s + sVar3;
      }
      if ((__s == param_2) || (sVar3 = (int)param_2 - (int)__s, 0xff < sVar3)) goto LAB_00014cce;
      memcpy(auStack_128,__s,sVar3);
      cVar1 = *param_2;
      auStack_128[sVar3] = 0;
      if (cVar1 != '\0') {
        param_2 = param_2 + 1;
      }
      param_1 = (int *)mxmlFindElement(param_1,param_1,auStack_128,0,0,uVar5);
      if (param_1 == (int *)0x0) goto LAB_00014cce;
    } while (*param_2 != '\0');
    piVar4 = (int *)param_1[4];
    if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) {
      param_1 = piVar4;
    }
  }
  return param_1;
}
