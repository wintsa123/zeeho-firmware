// 功能：功能未能确认；函数体调用了 FUN_00048954、FUN_000204c8。
// 名称：FUN_0004c960
// 地址：0x4c960
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004c960(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_14;

  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 == 0) {
    iVar2 = 0xec40;
  }
  uStack_14 = param_4;
  iVar1 = FUN_00048954(param_1,iVar2,(int)&uStack_14 + 3,(int)&uStack_14 + 2,param_1,param_2,param_3
                      );
  if (iVar1 == 0) {
    FUN_000204c8(2,"Freq %d will be used to set an EDMG connection (channel=%u opclass=%u)",iVar2,
                 uStack_14._2_1_,uStack_14 >> 0x18);
    *(int *)(param_2 + 8) = iVar2;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
