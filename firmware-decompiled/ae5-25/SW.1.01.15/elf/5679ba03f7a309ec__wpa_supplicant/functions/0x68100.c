// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_000b1260、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00068100
// 地址：0x68100
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00068100(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,undefined4 param_5,
            undefined4 param_6,int param_7,uint param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  char local_61;
  char local_60 [4];
  undefined4 local_5c [4];
  undefined4 uStack_4c;
  undefined4 *local_48;
  char *local_44;
  undefined4 local_40;
  char *local_3c;
  char *local_38;
  undefined4 local_34;
  size_t local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_61 = '\0';
  local_30 = strlen(param_4);
  local_38 = &local_61;
  local_40 = param_5;
  local_34 = 0;
  local_2c = param_6;
  local_24 = 1;
  if (param_1 == 0) {
    local_24 = 2;
    local_60[0] = '\0';
    local_60[1] = '\0';
    local_3c = local_38;
    local_38 = local_60;
  }
  else {
    local_60[0] = (char)param_8;
    local_3c = local_60;
  }
  local_28 = 1;
  uVar6 = 0;
  local_48 = local_5c;
  local_44 = param_4;
  while( true ) {
    if (param_8 <= uVar6) {
      return 0;
    }
    local_61 = local_61 + '\x01';
    iVar1 = FUN_000b1260(param_2,param_3,5,&local_48,&local_34,local_5c);
    if (iVar1 < 0) break;
    if (param_8 - uVar6 < 0x14) {
      memcpy((undefined4 *)(param_7 + uVar6),local_5c,param_8 - uVar6);
      return 0;
    }
    puVar4 = (undefined4 *)(param_7 + uVar6);
    puVar7 = local_5c;
    do {
      puVar5 = puVar4 + 2;
      uVar2 = *puVar7;
      uVar3 = puVar7[1];
      puVar7 = puVar7 + 2;
      *puVar4 = uVar2;
      puVar4[1] = uVar3;
      puVar4 = puVar5;
    } while (puVar7 != &uStack_4c);
    uVar6 = uVar6 + 0x14;
    *puVar5 = *puVar7;
    local_34 = 0x14;
  }
  return 0xffffffff;
}
