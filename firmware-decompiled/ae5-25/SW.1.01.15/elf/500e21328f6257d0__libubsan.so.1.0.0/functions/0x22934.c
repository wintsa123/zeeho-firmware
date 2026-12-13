// 功能：功能未能确认；函数体调用了 FUN_00023fb0、FUN_000212fc。
// 名称：FUN_00022934
// 地址：0x22934
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00022934(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_68 [16];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 *local_4c;
  undefined4 uStack_48;
  int local_44;
  undefined4 local_2c;

  FUN_00023fb0(auStack_68,0);
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_00022a2c:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar6 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
  puVar1 = (undefined1 *)FUN_000221d0(uVar6,"InternalMmapVector",0);
  FUN_0001f840(puVar1,0,0);
  FUN_00022258(0,0);
  puVar4 = puVar1;
  uVar5 = uVar6;
  if (uVar6 < 0x1000) {
    if (DAT_000c0a70 == 0) {
      DAT_000c0a70 = FUN_000212fc();
    }
    if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00022a2c;
    uVar5 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
    puVar4 = (undefined1 *)FUN_000221d0(uVar5,"InternalMmapVector",0);
    FUN_0001f840(puVar4,puVar1,0);
    FUN_00022258(puVar1,uVar6);
  }
  FUN_0001f8b0(puVar4,0,0x1000);
  *puVar4 = 0;
  local_2c = 0;
  uStack_48 = 0x1000;
  local_4c = puVar4;
  do {
    iVar2 = FUN_00024464(auStack_68,&local_58);
    if (iVar2 == 0) goto LAB_000229be;
  } while ((-1 < local_44 << 0x1d) || (iVar3 = FUN_0001f9a0(param_1,local_4c), iVar3 != 0));
  *param_2 = local_58;
  *param_3 = uStack_54;
LAB_000229be:
  FUN_00022258(puVar4,uVar5);
  FUN_00023ec8(auStack_68);
  return iVar2;
}
