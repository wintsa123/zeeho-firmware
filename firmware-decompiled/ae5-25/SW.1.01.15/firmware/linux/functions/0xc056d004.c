// 功能：功能未能确认；可见对 gckMMU_SetPage 的调用。
// 名称：gckOS_MapPagesEx
// 地址：0xc056d004
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gckOS_MapPagesEx(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_30;
  undefined4 uStack_2c;

  if (param_3 == 0 || (param_6 == 0 || param_4 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar3 = *(int *)(param_3 + 0x2c);
    iVar4 = 0;
    do {
      iStack_30 = -1;
      uStack_2c = 0;
      if ((*(int *)(param_3 + 0x10) == 0) || (*(int *)(param_3 + 0x14) != 0)) {
        uStack_2c = 0;
        iStack_30 = (iVar4 + (*(int *)(param_3 + 4) - _DAT_c08424f8 >> 5)) * 0x1000;
      }
      else {
        (**(code **)(*(int *)(iVar3 + 8) + 0x20))(iVar3,param_3,iVar4,&iStack_30);
      }
      iVar5 = *(int *)(param_1 + 4);
      iVar1 = *(int *)(iVar5 + 0x10);
      if ((iVar1 != 0) && (pcVar2 = *(code **)(*(int *)(iVar1 + 8) + 0x28), pcVar2 != (code *)0x0))
      {
        (*pcVar2)(iVar1,pcVar2,iStack_30,uStack_2c,&iStack_30);
        iVar5 = *(int *)(param_1 + 4);
      }
      iVar1 = *(int *)(iVar5 + param_2 * 4 + 4);
      iVar1 = gckMMU_SetPage(*(undefined4 *)(iVar1 + 0x1c),iVar1,iStack_30,uStack_2c,param_6);
    } while ((-1 < iVar1) && (iVar4 = iVar4 + 1, param_6 = param_6 + 4, param_4 != iVar4));
  }
  return iVar1;
}
