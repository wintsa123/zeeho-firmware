// 功能：实现 xmlSplitQName2：复制、移动或整理数据；调用 xmlStrndup、FUN_00040268、xmlStrdup，使用字符串 "QName split"，根据条件分支处理，包含循环遍历。
// 名称：xmlSplitQName2
// 地址：0x40588
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSplitQName2(char *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 != (int *)0x0) {
    iVar2 = 0;
    *param_2 = 0;
    if ((param_1 != (char *)0x0) && (*param_1 != ':')) {
      for (; param_1[iVar2] != '\0'; iVar2 = iVar2 + 1) {
        if (param_1[iVar2] == ':') {
          iVar1 = xmlStrndup(param_1,iVar2);
          *param_2 = iVar1;
          if (iVar1 == 0) {
            FUN_00040268("QName split");
            return 0;
          }
          iVar2 = xmlStrdup(param_1 + iVar2 + 1);
          if (iVar2 != 0) {
            return iVar2;
          }
          FUN_00040268("QName split");
          if (*param_2 == 0) {
            return 0;
          }
          (*xmlFree)();
          *param_2 = 0;
          return 0;
        }
      }
    }
  }
  return 0;
}
