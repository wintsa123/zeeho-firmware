// 功能：功能未能确认；可见对 gckOS_Allocate、gckOS_ZeroMemory 的调用。
// 名称：gckMMU_Construct
// 地址：0xc05796b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gckMMU_Construct(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piStack_1c;

  if (_DAT_c0849780 == (int *)0x0) {
    iVar3 = gckOS_Allocate(*(undefined4 *)(param_1 + 4),0x14,&piStack_1c);
    if (-1 < iVar3) {
      _DAT_c0849780 = piStack_1c;
      iVar3 = gckOS_ZeroMemory(piStack_1c,0x14);
      if ((-1 < iVar3) && (iVar3 = _Construct(param_1,param_2,_DAT_c0849780), -1 < iVar3))
      goto LAB_c05796ce;
    }
    piVar1 = _DAT_c0849780;
    if (_DAT_c0849780 != (int *)0x0) {
      if (*_DAT_c0849780 != 0) {
        iVar2 = _DAT_c0849780[4];
        uVar4 = *(undefined4 *)(*_DAT_c0849780 + 4);
        _DAT_c0849780[4] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          _Destroy();
          gckOS_Free(uVar4,_DAT_c0849780);
          piVar1 = (int *)0x0;
          _DAT_c0849780 = (int *)0x0;
        }
      }
      gckOS_Free(*(undefined4 *)(param_1 + 4),piVar1);
      _DAT_c0849780 = (int *)0x0;
    }
  }
  else {
LAB_c05796ce:
    piVar1 = _DAT_c0849780;
    iVar3 = 0;
    *param_3 = *_DAT_c0849780;
    iVar2 = piVar1[4];
    piVar1[iVar2 + 1] = *(int *)(param_1 + 0xc);
    piVar1[4] = iVar2 + 1;
  }
  return iVar3;
}
