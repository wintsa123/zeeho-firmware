// 功能：功能未能确认；函数体调用了 FUN_0003fa24、FUN_0007568e。
// 名称：FUN_0004c5a2
// 地址：0x4c5a2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004c5a2(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_c;

  iVar1 = FUN_0003fa24(param_3,"%*sIssuer: ",param_4,&DAT_000c2830);
  if ((iVar1 < 1) || (iVar1 = FUN_0007568e(param_3,*param_2,0,0x82031f), iVar1 < 1)) {
LAB_0004c68a:
    uVar3 = 0;
  }
  else {
    for (local_c = 0; iVar1 = FUN_00040112(param_2[1]), local_c < iVar1; local_c = local_c + 1) {
      puVar2 = (undefined4 *)FUN_00040136(param_2[1],local_c);
      iVar1 = FUN_0003fa24(param_3,&DAT_000c287c,param_4 << 1,&DAT_000c2830);
      if ((((iVar1 < 1) || (iVar1 = FUN_00022804(param_3,*puVar2), iVar1 < 1)) ||
          (iVar1 = FUN_0003dcba(param_3,&DAT_000c2884), iVar1 < 1)) ||
         (iVar1 = FUN_00047a1e(param_3,puVar2[1]), iVar1 < 1)) goto LAB_0004c68a;
    }
    uVar3 = 1;
  }
  return uVar3;
}
