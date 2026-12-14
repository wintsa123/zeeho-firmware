// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_000324dc、FUN_0003debc、FUN_00015ad8、FUN_00031b9c、FUN_00033604，使用字符串 "mDNS_CheckForCacheRecord: Found %s"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00026544
// 地址：0x26544
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00026544(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int iVar4;
  undefined1 auStack_2c0 [220];
  undefined4 local_1e4;

  iVar4 = param_2 + 0x170;
  uVar1 = FUN_000324dc(iVar4);
  FUN_0003debc(uVar1,499);
  iVar2 = FUN_00015ad8(param_1,extraout_r1,*(undefined4 *)(param_2 + 4),iVar4);
  FUN_00031b9c(auStack_2c0,*(undefined4 *)(param_2 + 0x150),iVar4,param_3,0,0);
  local_1e4 = *(undefined4 *)(param_2 + 0xdc);
  if (iVar2 != 0) {
    for (piVar3 = *(int **)(iVar2 + 8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if ((piVar3[7] == 0) && (*(char *)(piVar3 + 1) != -0x10)) {
        iVar2 = FUN_00033604(piVar3 + 1,auStack_2c0);
        if (iVar2 != 0) {
          if (DAT_0007ad18 != 0) {
            uVar1 = FUN_00034170(piVar3 + 1,piVar3[9] + 4,param_1 + 0x2f);
            FUN_0003cd9c(3,"mDNS_CheckForCacheRecord: Found %s",uVar1);
          }
          return 1;
        }
      }
    }
  }
  return 0;
}
