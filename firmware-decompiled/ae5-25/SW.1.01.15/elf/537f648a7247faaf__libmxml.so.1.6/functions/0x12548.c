// 功能：功能未能确认；可见比较两个字符串、移动可重叠的内存区间的操作。
// 名称：mxmlElementDeleteAttr
// 地址：0x12548
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlElementDeleteAttr(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 *__dest;
  int iVar2;
  char *__s1;

  if (((param_1 != (int *)0x0) && (*param_1 == 0)) && (param_2 != (char *)0x0)) {
    iVar2 = param_1[7];
    __dest = (undefined4 *)param_1[8];
    while (0 < iVar2) {
      __s1 = (char *)*__dest;
      iVar2 = iVar2 + -1;
      iVar1 = strcmp(__s1,param_2);
      if (iVar1 == 0) {
        free(__s1);
        free((void *)__dest[1]);
        if (iVar2 != 0) {
          memmove(__dest,__dest + 2,iVar2 * 8);
        }
        iVar2 = param_1[7];
        param_1[7] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          free((void *)param_1[8]);
          return;
        }
        return;
      }
      __dest = __dest + 2;
    }
  }
  return;
}
