// 功能：功能未能确认；可见对 __aeabi_ldivmod、SBORROW4 的调用。
// 名称：FUN_001a9a1e
// 地址：0x1a9a1e
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a9a1e(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar6 = *param_2;
  FUN_001a1ea8(&local_30);
  local_28 = local_30;
  uStack_24 = uStack_2c;
  if (*param_1 == 0) {
    uVar8 = FUN_001a1ef0(local_30,uStack_2c,param_1[0x67],param_1[0x68]);
    uVar8 = __aeabi_ldivmod((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),1000,0);
    iVar7 = (int)((ulonglong)uVar8 >> 0x20);
    uVar3 = (uint)uVar8;
    uVar5 = *(uint *)(iVar6 + 0x624);
    iVar1 = (int)uVar5 >> 0x1f;
    if ((int)((iVar1 - iVar7) - (uint)(uVar5 < uVar3)) < 0 ==
        (SBORROW4(iVar1,iVar7) != SBORROW4(iVar1 - iVar7,(uint)(uVar5 < uVar3)))) goto LAB_001a9a40;
    FUN_001a9198(iVar6,"Too old connection (%ld seconds), disconnect it\n",uVar3,iVar7);
LAB_001a9a90:
    FUN_001a9198(iVar6,"Connection %ld seems to be dead!\n",param_1[0x12]);
    FUN_0019d744(iVar6,param_1,0);
    uVar2 = 1;
    param_2[1] = (int)param_1;
  }
  else {
LAB_001a9a40:
    pcVar4 = *(code **)(param_1[0x9c] + 0x38);
    if (pcVar4 == (code *)0x0) {
      iVar1 = FUN_0019af08(param_1[0x69],0xffffffff);
      if (iVar1 != 0) goto LAB_001a9a90;
    }
    else {
      iVar7 = *param_1;
      *param_1 = iVar6;
      iVar1 = (*pcVar4)(param_1,1);
      *param_1 = iVar7;
      if (iVar1 << 0x1f < 0) goto LAB_001a9a90;
    }
    uVar2 = 0;
  }
  return uVar2;
}
