// 功能：实现 thunk_FUN_000c02b8：处理相关业务逻辑；调用 FUN_000c3a00、FUN_000c3da8、FUN_000be61c、FUN_000c022c、FUN_000c00c4，操作全局量 DAT_001db9c4，包含循环遍历，读写参数对象字段。
// 名称：thunk_FUN_000c02b8
// 地址：0xc1130
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void thunk_FUN_000c02b8(undefined4 param_1,undefined4 *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte abStack_198 [4];
  undefined4 auStack_194 [12];
  byte bStack_161;
  undefined1 auStack_160 [64];
  undefined1 auStack_120 [260];

  puVar6 = param_2;
  pbVar1 = abStack_198;
  do {
    puVar7 = (undefined4 *)pbVar1;
    puVar5 = puVar6;
    puVar6 = puVar5 + 4;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *puVar7 = *puVar5;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    puVar7[3] = uVar4;
    pbVar1 = (byte *)(puVar7 + 4);
  } while (puVar6 != param_2 + 0xc);
  uVar2 = puVar5[5];
  puVar7[4] = *puVar6;
  puVar7[5] = uVar2;
  abStack_198[0] = abStack_198[0] & 0xfc;
  bStack_161 = bStack_161 | 0x80;
  FUN_000c3a00(auStack_160,abStack_198);
  FUN_000c3da8(auStack_160,auStack_160);
  FUN_000be61c(auStack_120,DAT_001db9c4,auStack_160);
  FUN_000c022c(param_1,auStack_120);
  FUN_000c00c4(auStack_120);
  return;
}
