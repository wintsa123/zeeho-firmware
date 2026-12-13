// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：__xfrm_state_delete
// 地址：0xc068ded0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __xfrm_state_delete(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  if ((char)param_1[0x21] == '\x05') {
    uVar4 = 0xfffffffd;
  }
  else {
    *(undefined1 *)(param_1 + 0x21) = 5;
    piVar3 = (int *)param_1[0x20];
    iVar2 = param_1[0x1f];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    iVar2 = *param_1;
    piVar3 = (int *)param_1[1];
    param_1[0x1f] = 0x100;
    param_1[0x20] = 0x200;
    *piVar3 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar3;
    }
    iVar2 = param_1[2];
    piVar3 = (int *)param_1[3];
    param_1[1] = 0x200;
    *piVar3 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar3;
    }
    param_1[3] = 0x200;
    if (param_1[0xb] != 0) {
      iVar2 = param_1[4];
      piVar3 = (int *)param_1[5];
      *piVar3 = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 4) = piVar3;
      }
      param_1[5] = 0x200;
    }
    DAT_c082e9a8 = DAT_c082e9a8 + -1;
    param_1 = param_1 + 6;
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __xfrm_state_destroy();
      return 0;
    }
    uVar4 = 0;
  }
  return uVar4;
}
