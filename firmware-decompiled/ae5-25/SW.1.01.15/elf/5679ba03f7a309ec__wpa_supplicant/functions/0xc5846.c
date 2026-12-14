// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_000202ce、FUN_000b1260、memcpy，操作全局量 LAB_000c58f6，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c5846
// 地址：0xc5846
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000c5846(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,int param_6,uint param_7)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  char local_61;
  ushort local_60 [2];
  undefined4 local_5c [4];
  undefined4 uStack_4c;
  undefined4 *local_48;
  char *local_44;
  undefined4 local_40;
  ushort *local_3c;
  char *local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_61 = '\0';
  sVar1 = strlen(param_3);
  local_48 = local_5c;
  local_34 = 0;
  uVar7 = 0;
  local_2c = param_5;
  local_3c = local_60;
  local_28 = 2;
  local_38 = &local_61;
  local_24 = 1;
  local_60[0] = (ushort)((param_7 & 0xff) << 8) | (ushort)(param_7 >> 8) & 0xff;
  local_30 = sVar1 + 1;
  local_44 = param_3;
  local_40 = param_4;
  do {
    if (param_7 <= uVar7) {
LAB_000c58f6:
      FUN_000202ce(local_5c);
      return 0;
    }
    local_61 = local_61 + '\x01';
    iVar2 = FUN_000b1260(param_1,param_2,5,&local_48,&local_34,local_5c);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    if (param_7 - uVar7 < 0x14) {
      memcpy((undefined4 *)(param_6 + uVar7),local_5c,param_7 - uVar7);
      goto LAB_000c58f6;
    }
    puVar8 = local_5c;
    puVar5 = (undefined4 *)(param_6 + uVar7);
    do {
      puVar6 = puVar5 + 2;
      uVar3 = *puVar8;
      uVar4 = puVar8[1];
      puVar8 = puVar8 + 2;
      *puVar5 = uVar3;
      puVar5[1] = uVar4;
      puVar5 = puVar6;
    } while (puVar8 != &uStack_4c);
    uVar7 = uVar7 + 0x14;
    *puVar6 = *puVar8;
    local_34 = 0x14;
  } while( true );
}
