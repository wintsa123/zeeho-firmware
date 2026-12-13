// 功能：功能未能确认；可见对 xmlStrEqual、xmlValidGetPotentialChildren 的调用。
// 名称：xmlValidGetPotentialChildren
// 地址：0x50624
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlValidGetPotentialChildren(uint *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (((param_1 == (uint *)0x0) || (param_2 == 0)) || (param_3 == (int *)0x0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = *param_3;
    if (iVar1 < param_4) {
      uVar2 = *param_1;
      if (uVar2 < 5) {
        if (uVar2 < 3) {
          if (uVar2 == 1) {
            for (iVar1 = 0; iVar3 = *param_3, iVar1 < iVar3; iVar1 = iVar1 + 1) {
              iVar3 = xmlStrEqual("#PCDATA",*(undefined4 *)(param_2 + iVar1 * 4));
              if (iVar3 != 0) goto LAB_00050652;
            }
            *param_3 = iVar3 + 1;
            *(char **)(param_2 + iVar3 * 4) = "#PCDATA";
          }
          else if (uVar2 == 2) {
            iVar1 = 0;
            while( true ) {
              iVar3 = *param_3;
              uVar2 = param_1[2];
              if (iVar3 <= iVar1) break;
              iVar3 = xmlStrEqual(uVar2,*(undefined4 *)(param_2 + iVar1 * 4));
              if (iVar3 != 0) goto LAB_00050652;
              iVar1 = iVar1 + 1;
            }
            *param_3 = iVar3 + 1;
            *(uint *)(param_2 + iVar3 * 4) = uVar2;
          }
        }
        else {
          xmlValidGetPotentialChildren(param_1[3]);
          xmlValidGetPotentialChildren(param_1[4],param_2,param_3,param_4);
        }
      }
LAB_00050652:
      iVar1 = *param_3;
    }
  }
  return iVar1;
}
