// 功能：功能未能确认；可见对 gckOS_ReadRegisterEx、gckOS_Delay 的调用。
// 名称：gckHARDWARE_GetIdle
// 地址：0xc057cddc
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_GetIdle(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uStack_28;
  int aiStack_24 [2];

  uStack_28 = 0;
  if (param_3 == (uint *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = 1000;
    if (param_2 == 0) {
      iVar4 = 1;
    }
    else {
      iVar4 = 100;
    }
    do {
      iVar2 = iVar4;
      do {
        iVar1 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),4,&uStack_28)
        ;
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x664,
                           aiStack_24);
        if (iVar1 < 0) {
          return iVar1;
        }
        if (((uStack_28 & 0xff) == 0xff) && (*(int *)(param_1 + 0x9c) + 8 == aiStack_24[0]))
        goto LAB_c057ce3e;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      if ((param_2 == 0) || ((uStack_28 & 0xff) == 0xff)) break;
      gckOS_Delay(*(undefined4 *)(param_1 + 8),1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
LAB_c057ce3e:
    *param_3 = uStack_28;
    iVar3 = 0;
  }
  return iVar3;
}
