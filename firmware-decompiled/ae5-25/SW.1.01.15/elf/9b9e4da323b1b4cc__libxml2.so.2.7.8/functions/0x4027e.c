// 功能：功能未能确认；可见调用方 xmlDOMWrapRemoveNode。
// 名称：FUN_0004027e
// 地址：0x4027e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
FUN_0004027e(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 == 0) {
    iVar3 = (*xmlMalloc)(0x18);
    *param_1 = iVar3;
    if (iVar3 == 0) {
      pcVar1 = "alloc ns map item";
LAB_000402aa:
      FUN_00040268(pcVar1);
      return 0xffffffff;
    }
    *param_2 = 3;
    *param_3 = 0;
  }
  else {
    iVar2 = *param_2;
    if (iVar2 <= *param_3) {
      *param_2 = iVar2 << 1;
      iVar3 = (*xmlRealloc)(iVar3,iVar2 << 4);
      *param_1 = iVar3;
      if (iVar3 == 0) {
        pcVar1 = "realloc ns map item";
        goto LAB_000402aa;
      }
    }
  }
  iVar2 = *param_3;
  iVar3 = *param_1;
  *(undefined4 *)(iVar3 + iVar2 * 8) = param_4;
  *(undefined4 *)(iVar3 + iVar2 * 8 + 4) = param_5;
  *param_3 = iVar2 + 1;
  return 0;
}
