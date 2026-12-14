// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000b2978、memcpy、FUN_000b2c7c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000b2ac8
// 地址：0xb2ac8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000b2ac8(int param_1,uint param_2,void *param_3,size_t param_4,uint param_5,int param_6,
            int param_7,undefined4 *param_8)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_60 [2];
  byte local_58;
  byte local_54;
  undefined4 local_50 [6];
  size_t local_38 [6];

  if ((param_5 < 6) && (((param_2 & 0xffffffef) == 0x20 || (param_2 == 0x40)))) {
    for (uVar4 = 0; uVar4 != param_5; uVar4 = uVar4 + 1) {
      local_50[uVar4] = *(undefined4 *)(param_6 + uVar4 * 4);
      local_38[uVar4] = *(size_t *)(param_7 + uVar4 * 4);
    }
    local_50[uVar4] = param_3;
    local_38[uVar4] = param_4;
    iVar1 = FUN_000b2978(param_1,param_2 >> 1,uVar4 + 1,local_50,local_38,local_60);
    if (iVar1 == 0) {
      puVar6 = param_8;
      puVar7 = local_60;
      do {
        uVar2 = *puVar7;
        uVar5 = puVar7[1];
        puVar7 = puVar7 + 2;
        *puVar6 = uVar2;
        puVar6[1] = uVar5;
        puVar6 = puVar6 + 2;
      } while (puVar7 != local_50);
      pvVar3 = memcpy(param_8 + 4,param_3,param_4);
      local_58 = local_58 & 0x7f;
      local_54 = local_54 & 0x7f;
      uVar2 = FUN_000b2c7c(param_1 + (param_2 >> 1),param_2 >> 1,local_60,pvVar3,param_4);
      return uVar2;
    }
  }
  return 0xffffffff;
}
