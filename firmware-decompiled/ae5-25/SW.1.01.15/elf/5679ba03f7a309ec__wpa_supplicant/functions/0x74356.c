// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_000b12a8、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00074356
// 地址：0x74356
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00074356(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                 undefined4 *param_5,size_t param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uStack_68;
  uint local_64;
  uint *local_60;
  undefined4 local_5c;
  char *local_58;
  uint *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  size_t local_48;
  undefined4 local_44;
  undefined4 local_40 [8];

  local_50 = 4;
  local_64 = param_6 << 0x1b | ((param_6 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
             ((param_6 & 0x1fffffff) >> 0xd & 0xff) << 8 | (param_6 & 0x1fffffff) >> 0x15;
  local_60 = &uStack_68;
  local_5c = param_2;
  local_58 = param_4;
  local_4c = param_3;
  local_48 = strlen(param_4);
  uVar5 = param_6 + 0x1f >> 5;
  local_44 = 4;
  local_54 = &local_64;
  for (uVar4 = 1; (int)uVar4 <= (int)uVar5; uVar4 = uVar4 + 1) {
    uStack_68 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
    FUN_000b12a8(param_1,0x20,4,&local_60,&local_50,local_40);
    if ((int)uVar4 < (int)uVar5) {
      puVar3 = param_5;
      puVar6 = local_40;
      do {
        uVar1 = *puVar6;
        uVar2 = puVar6[1];
        puVar6 = puVar6 + 2;
        *puVar3 = uVar1;
        puVar3[1] = uVar2;
        puVar3 = puVar3 + 2;
      } while (puVar6 != local_40 + 8);
      param_5 = param_5 + 8;
      param_6 = param_6 - 0x20;
    }
    else {
      memcpy(param_5,local_40,param_6);
    }
  }
  return;
}
