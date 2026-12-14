// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001fe0b0、FUN_001fe13e、FUN_001fe15e、FUN_001fe194、FUN_001fe006，使用字符串 "vector::_M_realloc_insert"，根据条件分支处理。
// 名称：FUN_001fde60
// 地址：0x1fde60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001fde60(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_38;
  int *local_34;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_38 = param_2;
  local_34 = param_1;
  local_18 = FUN_001fe0b0(param_1,1,"vector::_M_realloc_insert");
  local_1c = *local_34;
  local_20 = local_34[1];
  local_2c = FUN_001fe13e(local_34);
  local_24 = FUN_001fe15e(&local_38,&local_2c);
  local_28 = FUN_001fe194(local_34,local_18);
  piVar1 = local_34;
  iVar6 = local_28 + local_24 * 0x48;
  local_14 = local_28;
  uVar3 = FUN_001fe006(param_3);
  FUN_001fddea(piVar1,iVar6,uVar3);
  local_14 = 0;
  iVar6 = FUN_001fde32();
  if (iVar6 == 0) {
    puVar4 = (undefined4 *)FUN_001fe1e4(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_00199cae(local_34);
    local_14 = FUN_001fe1fa(local_1c,uVar5,local_28,uVar3);
    local_14 = local_14 + 0x48;
    puVar4 = (undefined4 *)FUN_001fe1e4(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_00199cae(local_34);
    local_14 = FUN_001fe1fa(uVar5,local_20,local_14,uVar3);
  }
  else {
    puVar4 = (undefined4 *)FUN_001fe1e4(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_00199cae(local_34);
    local_14 = FUN_001fe1bc(local_1c,uVar5,local_28,uVar3);
    local_14 = local_14 + 0x48;
    puVar4 = (undefined4 *)FUN_001fe1e4(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_00199cae(local_34);
    local_14 = FUN_001fe1bc(uVar5,local_20,local_14,uVar3);
  }
  cVar2 = FUN_001fde32();
  if (cVar2 != '\x01') {
    uVar3 = FUN_00199cae(local_34);
    FUN_00199cc4(local_1c,local_20,uVar3);
  }
  FUN_00199c88(local_34,local_1c,(local_34[2] - local_1c >> 3) * 0x38e38e39);
  *local_34 = local_28;
  local_34[1] = local_14;
  local_34[2] = local_28 + local_18 * 0x48;
  return;
}
