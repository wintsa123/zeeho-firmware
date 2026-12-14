// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e9664、FUN_000e8f74、FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000e9704
// 地址：0xe9704
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e9704(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c [2];

  if ((param_1 & 6) != 6) {
    return;
  }
  FUN_000e9664(auStack_34);
  iVar1 = FUN_000e8f74();
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000e9898:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar6 = DAT_00187970 + 0x40f & -DAT_00187970;
  piVar2 = (int *)FUN_000e538c(uVar6,"InternalMmapVector",0);
  FUN_000e29fc(piVar2,0,0);
  FUN_000e5414(0,0);
  piVar3 = piVar2;
  uVar5 = uVar6;
  if (uVar6 < 0x410) {
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000e9898;
    uVar5 = DAT_00187970 + 0x40f & -DAT_00187970;
    piVar3 = (int *)FUN_000e538c(uVar5,"InternalMmapVector",0);
    FUN_000e29fc(piVar3,piVar2,0);
    FUN_000e5414(piVar2,uVar6);
  }
  FUN_000e2a6c(piVar3,0,0x410);
  piVar3[1] = 0;
  piVar3[2] = 0;
  *piVar3 = (int)(piVar3 + 3);
  piVar3[0x103] = 0;
  local_30 = 0;
  local_2c[0] = 0;
  if (DAT_001899b9 != '\0') {
    FUN_000e4d00(0,&local_30,local_2c);
  }
  FUN_000e88fc(piVar3,0x100);
  if (iVar1 == 0) {
    FUN_000e6ef0(&DAT_000fff88,&DAT_00115a58);
    FUN_000e6f10("WARNING: %s: writable-executable page usage\n",DAT_0012f958);
    puVar4 = &DAT_00115a58;
  }
  else {
    FUN_000e6ef0(&DAT_000fff88,&DAT_001005c8);
    FUN_000e6f10("WARNING: %s: writable-executable page usage\n",DAT_0012f958);
    puVar4 = &DAT_00100060;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar4);
  FUN_000e8534(piVar3);
  FUN_000e8fc0("w-and-x-usage",piVar3,0);
  FUN_000e5414(piVar3,uVar5);
  DataMemoryBarrier(0x1b);
  DAT_00589ef4 = 0;
  DAT_00589ef0 = 0;
  return;
}
