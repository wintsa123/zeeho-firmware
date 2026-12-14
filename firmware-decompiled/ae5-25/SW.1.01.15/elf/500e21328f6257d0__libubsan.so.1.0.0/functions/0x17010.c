// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00015694，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017010
// 地址：0x17010
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00017010(int *param_1,int *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 char param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_144 [44];
  undefined4 local_118;
  int local_114;
  int iStack_110;
  int local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_3c;
  undefined4 uStack_38;

  piVar3 = param_2 + 2;
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_handlers.cc"
                 ,0x23f,"((0 && \"source location pointer is null!\")) != (0)",8,0,0);
  }
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = -1;
  DataMemoryBarrier(0x1b);
  iVar5 = *param_2;
  iVar6 = param_2[1];
  if (((param_3 & 0xff) == 0) &&
     ((iVar4 == -1 || (iVar2 = FUN_00015694(0x16,param_4,iVar5), iVar2 != 0)))) {
    return;
  }
  local_118 = 1;
  local_114 = iVar5;
  iStack_110 = iVar6;
  local_10c = iVar4;
  FUN_000154b4(auStack_144,param_3,param_4,param_5,1,iVar5,iVar6,iVar4,local_108,uStack_104,0x16);
  local_118 = 1;
  local_fc = 0x16;
  local_f8 = "null pointer returned from function declared to never return null";
  local_100 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_54 = 0;
  uStack_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_3c = 0;
  uStack_38 = 0;
  local_114 = iVar5;
  iStack_110 = iVar6;
  local_10c = iVar4;
  FUN_00014c98(&local_118);
  if (*param_1 != 0) {
    local_114 = *param_1;
    iStack_110 = param_1[1];
    local_10c = param_1[2];
    local_118 = 1;
    local_fc = 0x16;
    local_100 = 1;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    uStack_38 = 0;
    local_f8 = "%0 specified here";
    if (param_6 == '\0') {
      local_e8 = "_Nonnull return type annotation";
    }
    else {
      local_e8 = "returns_nonnull attribute";
    }
    local_70 = 1;
    local_f0 = 0;
    FUN_00014c98(&local_118);
  }
  FUN_000154f0(auStack_144);
  return;
}
