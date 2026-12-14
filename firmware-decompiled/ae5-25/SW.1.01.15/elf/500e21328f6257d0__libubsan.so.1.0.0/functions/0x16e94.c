// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00015694、FUN_000154b4，使用字符串 "null pointer passed as argument %0, which is …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016e94
// 地址：0x16e94
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016e94(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_13c [44];
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  int local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  char *local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_34;
  undefined4 uStack_30;

  piVar2 = param_1 + 2;
  do {
    ExclusiveAccess(piVar2);
    iVar6 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = -1;
  DataMemoryBarrier(0x1b);
  uVar7 = *param_1;
  uVar4 = param_1[1];
  if (((param_2 & 0xff) == 0) &&
     ((iVar6 == -1 || (iVar3 = FUN_00015694(0x17,param_3,uVar7), iVar3 != 0)))) {
    return;
  }
  local_110 = 1;
  local_10c = uVar7;
  local_108 = uVar4;
  local_104 = iVar6;
  FUN_000154b4(auStack_13c,param_2,param_3,param_4,1,uVar7,uVar4,iVar6,local_100,uStack_fc,0x17);
  local_110 = 1;
  local_f4 = 0x17;
  local_e0 = VectorShiftRight(CONCAT44(param_1[6],param_1[6]),0x20);
  local_f0 = "null pointer passed as argument %0, which is declared to never be null";
  local_68 = 1;
  local_f8 = 0;
  local_64 = 0;
  uStack_60 = 0;
  local_5c = 0;
  uStack_58 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_40 = 0;
  local_34 = 0;
  uStack_30 = 0;
  local_e8 = 2;
  local_10c = uVar7;
  local_108 = uVar4;
  local_104 = iVar6;
  FUN_00014c98(&local_110);
  if (param_1[3] != 0) {
    local_10c = param_1[3];
    local_108 = param_1[4];
    local_104 = param_1[5];
    local_110 = 1;
    local_f4 = 0x17;
    local_f8 = 1;
    local_64 = 0;
    uStack_60 = 0;
    local_5c = 0;
    uStack_58 = 0;
    local_4c = 0;
    uStack_48 = 0;
    local_44 = 0;
    uStack_40 = 0;
    local_34 = 0;
    uStack_30 = 0;
    local_f0 = "%0 specified here";
    if (param_5 == '\0') {
      pcVar5 = "_Nonnull type annotation";
    }
    else {
      pcVar5 = "nonnull attribute";
    }
    local_e0 = CONCAT44(local_e0._4_4_,pcVar5);
    local_68 = 1;
    local_e8 = 0;
    FUN_00014c98(&local_110);
  }
  FUN_000154f0(auStack_13c);
  return;
}
