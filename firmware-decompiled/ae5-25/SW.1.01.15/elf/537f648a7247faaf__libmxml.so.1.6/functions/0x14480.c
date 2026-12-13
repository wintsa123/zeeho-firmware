// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// 名称：mxmlGetCDATA
// 地址：0x14480
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

char * mxmlGetCDATA(int *param_1)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = (char *)0x0;
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      pcVar2 = (char *)param_1[6];
      iVar1 = strncmp(pcVar2,"![CDATA[",8);
      if (iVar1 == 0) {
        pcVar2 = pcVar2 + 8;
      }
      else {
        pcVar2 = (char *)0x0;
      }
    }
    else {
      pcVar2 = (char *)0x0;
    }
  }
  return pcVar2;
}
