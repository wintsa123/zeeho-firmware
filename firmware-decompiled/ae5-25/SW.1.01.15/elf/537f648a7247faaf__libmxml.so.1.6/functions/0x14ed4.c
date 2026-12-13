// 功能：功能未能确认；可见对 _mxml_strdupf 的调用。
// 名称：mxmlSetOpaquef
// 地址：0x14ed4
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlSetOpaquef(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (param_1 != (int *)0x0) {
    if (((*param_1 == 0) && (piVar2 = (int *)param_1[4], piVar2 != (int *)0x0)) && (*piVar2 == 2)) {
      param_1 = piVar2;
    }
    if ((*param_1 == 2) && (param_2 != 0)) {
      if ((void *)param_1[6] != (void *)0x0) {
        free((void *)param_1[6]);
      }
      iVar1 = _mxml_strdupf(param_2);
      param_1[6] = iVar1;
      return 0;
    }
  }
  return 0xffffffff;
}
