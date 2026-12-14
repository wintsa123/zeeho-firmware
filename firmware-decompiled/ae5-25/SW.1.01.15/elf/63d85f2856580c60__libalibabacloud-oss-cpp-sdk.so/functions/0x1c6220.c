// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001c8438、FUN_001c84c6、FUN_001c84e6、FUN_001c8510、FUN_001c839c，使用字符串 "vector::_M_realloc_insert"，根据条件分支处理。
// 名称：FUN_001c6220
// 地址：0x1c6220
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c6220(int *param_1,undefined4 param_2,undefined4 param_3)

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
  local_18 = FUN_001c8438(param_1,1,"vector::_M_realloc_insert");
  local_1c = *local_34;
  local_20 = local_34[1];
  local_2c = FUN_001c84c6(local_34);
  local_24 = FUN_001c84e6(&local_38,&local_2c);
  local_28 = FUN_001c8510(local_34,local_18);
  piVar1 = local_34;
  iVar6 = local_28 + local_24 * 0x20;
  local_14 = local_28;
  uVar3 = FUN_001c839c(param_3);
  FUN_001c61ac(piVar1,iVar6,uVar3);
  local_14 = 0;
  iVar6 = FUN_001c61f4();
  if (iVar6 == 0) {
    puVar4 = (undefined4 *)FUN_001c8560(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_001c617a(local_34);
    local_14 = FUN_001c8576(local_1c,uVar5,local_28,uVar3);
    local_14 = local_14 + 0x20;
    puVar4 = (undefined4 *)FUN_001c8560(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_001c617a(local_34);
    local_14 = FUN_001c8576(uVar5,local_20,local_14,uVar3);
  }
  else {
    puVar4 = (undefined4 *)FUN_001c8560(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_001c617a(local_34);
    local_14 = FUN_001c8538(local_1c,uVar5,local_28,uVar3);
    local_14 = local_14 + 0x20;
    puVar4 = (undefined4 *)FUN_001c8560(&local_38);
    uVar5 = *puVar4;
    uVar3 = FUN_001c617a(local_34);
    local_14 = FUN_001c8538(uVar5,local_20,local_14,uVar3);
  }
  cVar2 = FUN_001c61f4();
  if (cVar2 != '\x01') {
    uVar3 = FUN_001c617a(local_34);
    FUN_001c6190(local_1c,local_20,uVar3);
  }
  FUN_001c6154(local_34,local_1c,local_34[2] - local_1c >> 5);
  *local_34 = local_28;
  local_34[1] = local_14;
  local_34[2] = local_28 + local_18 * 0x20;
  return;
}
