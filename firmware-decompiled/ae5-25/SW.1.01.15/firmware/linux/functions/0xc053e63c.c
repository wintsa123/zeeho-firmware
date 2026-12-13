// 功能：功能未能确认；可见对 kstrtoll 的调用。
// 名称：kstrtoint
// 地址：0xc053e63c
// 组件：Linux
// 反编译器：Ghidra 12.2

int kstrtoint(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iStack_10;
  int iStack_c;

  iVar1 = kstrtoll(param_1,param_2,&iStack_10);
  if (-1 < iVar1) {
    if (iStack_c == iStack_10 >> 0x1f) {
      *param_3 = iStack_10;
      iVar1 = 0;
    }
    else {
      iVar1 = -0x22;
    }
  }
  return iVar1;
}
