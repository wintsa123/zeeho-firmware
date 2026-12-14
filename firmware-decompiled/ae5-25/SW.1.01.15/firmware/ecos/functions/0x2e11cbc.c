// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1b476、FUN_ram_02e6869e、FUN_ram_02d10b6c、FUN_ram_02e25f36、CMA_MemAlloc，使用字符串 "[%s], malloc fail "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e11cbc
// 地址：0x2e11cbc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e11cbc(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,uint *param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  puVar1 = (undefined4 *)FUN_ram_02d1b476(0x38c0);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("[%s], malloc fail\n","CT_MKV_Initialize");
    return 0xfffffff4;
  }
  *param_1 = puVar1;
  FUN_ram_02d10b6c(puVar1,0,0x38c0);
  puVar1[0xde9] = 0;
  puVar1[0xdea] = 0;
  puVar1[0xdeb] = 0;
  puVar1[0xdff] = 0;
  puVar1[0xe00] = 0;
  puVar1[0xe01] = 0;
  puVar1[0xe11] = 0;
  puVar1[0xa7d] = 0;
  puVar1[0xe21] = 0;
  puVar1[0xe24] = 0;
  puVar1[0xdda] = 0;
  puVar1[0xe0f] = 0xffffffff;
  *(undefined1 *)((int)puVar1 + 0x13e) = 0xff;
  *(undefined1 *)((int)puVar1 + 0x13f) = 0xff;
  *(undefined1 *)(puVar1 + 0x50) = 0xff;
  puVar1[0xe26] = 0xffffffff;
  puVar1[0xe27] = 0xffffffff;
  puVar1[0x54] = 1000000;
  puVar1[0x55] = 0;
  puVar4 = puVar1 + 0x6d;
  do {
    *puVar4 = 1;
    puVar4 = puVar4 + 0x2c;
  } while (puVar4 != puVar1 + 0x74d);
  iVar2 = FUN_ram_02e25f36(960000,puVar1 + 0xe2b);
  if (iVar2 == 0) {
    uVar3 = puVar1[0xe2c];
  }
  else {
    FUN_ram_02e6869e("[%s], CMA_MemAlloc() is fail, use GL_MemAlloc(), line = %d\n",
                     "CT_MKV_Initialize",0xa0d);
    uVar3 = FUN_ram_02d1b476(960000);
  }
  puVar1[0xa7d] = uVar3;
  if (puVar1[0xa7d] != 0) {
    FUN_ram_02d10b6c(puVar1[0xa7d],0,960000);
    puVar1[0xa7b] = puVar1[0xa7d];
    puVar1[0xa7c] = puVar1[0xa7d];
    iVar2 = FUN_ram_02d1b476(0x38);
    puVar1[0xdeb] = iVar2;
    if (iVar2 != 0) {
      FUN_ram_02d10b6c(iVar2,0,0x38);
      puVar4 = (undefined4 *)puVar1[0xdeb];
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      iVar2 = FUN_ram_02d1b476(0xc);
      puVar1[0xdff] = iVar2;
      if (iVar2 != 0) {
        FUN_ram_02d10b6c(iVar2,0,0xc);
        puVar4 = (undefined4 *)puVar1[0xdff];
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
      }
      uVar5 = param_5[1];
      puVar1[0xdd6] = *param_5;
      puVar1[0xdd7] = uVar5;
      uVar6 = *param_5;
      uVar5 = param_5[1];
      uVar7 = uVar6 + param_3;
      puVar1[0x20] = param_7;
      puVar1[10] = param_8;
      puVar1[0xdd9] = uVar5 + param_4 + (uint)(uVar7 < uVar6);
      puVar1[0xb] = param_9;
      puVar1[0x1d] = 0xffffffff;
      puVar1[0x1e] = 0xffffffff;
      puVar1[0x31] = param_10;
      puVar1[0x13] = 0x200;
      puVar1[0xdd8] = uVar7;
      puVar1[0xdf9] = 0;
      puVar1[0xde2] = param_3;
      puVar1[0xde3] = param_4;
      *puVar1 = 0;
      puVar1[1] = param_2;
      puVar1[2] = param_3;
      puVar1[3] = param_4;
      puVar1[4] = param_5;
      puVar1[5] = param_6;
      puVar1[8] = param_3;
      puVar1[9] = param_4;
      puVar1[0x14] = 0;
      puVar1[0x15] = 0;
      puVar1[0x12] = 0;
      puVar1[0x16] = 0xffff;
      return 0;
    }
  }
  return 0xffffffff;
}
