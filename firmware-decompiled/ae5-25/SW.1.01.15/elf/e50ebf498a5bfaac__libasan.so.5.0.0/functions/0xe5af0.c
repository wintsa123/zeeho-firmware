// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e716c、FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000e5af0
// 地址：0xe5af0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000e5af0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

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

  FUN_000e716c(auStack_68,0);
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000e5be8:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar6 = DAT_00187970 + 0xfff & -DAT_00187970;
  puVar1 = (undefined1 *)FUN_000e538c(uVar6,"InternalMmapVector",0);
  FUN_000e29fc(puVar1,0,0);
  FUN_000e5414(0,0);
  puVar4 = puVar1;
  uVar5 = uVar6;
  if (uVar6 < 0x1000) {
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000e5be8;
    uVar5 = DAT_00187970 + 0xfff & -DAT_00187970;
    puVar4 = (undefined1 *)FUN_000e538c(uVar5,"InternalMmapVector",0);
    FUN_000e29fc(puVar4,puVar1,0);
    FUN_000e5414(puVar1,uVar6);
  }
  FUN_000e2a6c(puVar4,0,0x1000);
  *puVar4 = 0;
  local_2c = 0;
  uStack_48 = 0x1000;
  local_4c = puVar4;
  do {
    iVar2 = FUN_000e7620(auStack_68,&local_58);
    if (iVar2 == 0) goto LAB_000e5b7a;
  } while ((-1 < local_44 << 0x1d) || (iVar3 = FUN_000e2b5c(param_1,local_4c), iVar3 != 0));
  *param_2 = local_58;
  *param_3 = uStack_54;
LAB_000e5b7a:
  FUN_000e5414(puVar4,uVar5);
  FUN_000e7084(auStack_68);
  return iVar2;
}
