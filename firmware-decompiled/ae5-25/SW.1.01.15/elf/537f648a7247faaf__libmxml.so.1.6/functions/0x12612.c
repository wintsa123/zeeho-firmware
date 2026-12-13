// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：mxmlElementSetAttr
// 地址：0x12612
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlElementSetAttr(int *param_1,int param_2,char *param_3)

{
  char *__ptr;
  int iVar1;

  if (((param_1 != (int *)0x0) && (*param_1 == 0)) && (param_2 != 0)) {
    __ptr = (char *)0x0;
    if (param_3 != (char *)0x0) {
      __ptr = strdup(param_3);
    }
    iVar1 = FUN_0001249c(param_1,param_2,__ptr);
    if (iVar1 != 0) {
      free(__ptr);
      return;
    }
  }
  return;
}
