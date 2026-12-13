// 功能：功能未能确认；可见对 mxmlWalkNext、strcmp 的调用。
// 名称：mxmlFindElement
// 地址：0x14c44
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int * mxmlFindElement(int *param_1,int param_2,char *param_3,int param_4,char *param_5,int param_6)

{
  int iVar1;
  char *__s2;

  if (((param_1 == (int *)0x0) || (param_2 == 0)) || ((param_4 == 0 && (param_5 != (char *)0x0)))) {
    return (int *)0x0;
  }
  do {
    param_1 = (int *)mxmlWalkNext(param_1,param_2,param_6);
    while( true ) {
      if (param_1 == (int *)0x0) {
        return (int *)0x0;
      }
      if (((*param_1 == 0) && ((char *)param_1[6] != (char *)0x0)) &&
         ((param_3 == (char *)0x0 || (iVar1 = strcmp((char *)param_1[6],param_3), iVar1 == 0)))) {
        if (param_4 == 0) {
          return param_1;
        }
        __s2 = (char *)mxmlElementGetAttr(param_1,param_4);
        if (__s2 != (char *)0x0) {
          if (param_5 == (char *)0x0) {
            return param_1;
          }
          iVar1 = strcmp(param_5,__s2);
          if (iVar1 == 0) {
            return param_1;
          }
        }
      }
      if (param_6 == 1) break;
      param_1 = (int *)param_1[1];
    }
  } while( true );
}
