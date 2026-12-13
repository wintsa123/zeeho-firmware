// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：drbg_kcapi_random
// 地址：0xc051140c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint drbg_kcapi_random(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int ****ppppiStack_40;
  int ****ppppiStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 ****ppppuStack_30;
  undefined4 ****ppppuStack_2c;

  iVar5 = param_1 + 0x40;
  piVar2 = (int *)0x0;
  if (param_3 != 0) {
    piVar2 = &iStack_38;
    ppppuStack_30 = &ppppuStack_30;
    iStack_38 = param_2;
    iStack_34 = param_3;
    ppppuStack_2c = ppppuStack_30;
  }
  uVar3 = 0;
  do {
    uVar4 = param_5 - uVar3;
    mutex_lock(iVar5);
    uVar6 = uVar4;
    if (0xffff < uVar4) {
      uVar6 = 0x10000;
    }
    ppppiStack_40 = (int ****)&ppppiStack_40;
    ppppiStack_3c = ppppiStack_40;
    if ((*(int *)(param_1 + 0xb4) == 0) || (param_4 + uVar3 == 0 || uVar4 == 0)) goto LAB_c0511504;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 == 0) {
        if (piVar2[1] != 0) goto LAB_c0511504;
      }
      else if (piVar2[1] == -1) {
LAB_c0511504:
        mutex_unlock(iVar5);
        return 0xffffffea;
      }
    }
    if (*(uint *)(param_1 + 0x60) < *(uint *)(param_1 + 0x5c)) {
      *(undefined1 *)(param_1 + 0x98) = 0;
LAB_c05114ec:
      uVar1 = drbg_seed(iVar5,piVar2,1);
      if (uVar1 == 0) goto LAB_c0511458;
    }
    else {
      if ((*(char *)(param_1 + 0x99) != '\0') || (*(char *)(param_1 + 0x98) == '\0'))
      goto LAB_c05114ec;
      ppppiStack_3c = ppppiStack_40;
      if ((piVar2 != (int *)0x0) && (ppppiStack_3c = ppppiStack_40, piVar2[1] != 0)) {
        piVar2[2] = (int)&ppppiStack_40;
        piVar2[3] = (int)&ppppiStack_40;
        ppppiStack_40 = (int ****)(piVar2 + 2);
        ppppiStack_3c = (int ****)(piVar2 + 2);
      }
LAB_c0511458:
      uVar1 = (**(code **)(*(int *)(param_1 + 0xb0) + 4))
                        (iVar5,param_4 + uVar3,uVar6,&ppppiStack_40);
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      uVar1 = uVar1 & (int)uVar1 >> 0x1f;
    }
    mutex_unlock(iVar5);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar3 = uVar3 + uVar6;
    bVar7 = uVar4 == 0x10000;
    if (uVar4 >= 0x10000) {
      bVar7 = param_5 == uVar3;
    }
    if ((uVar4 < 0x10000 || param_5 < uVar3) || bVar7) {
      return 0;
    }
  } while( true );
}
