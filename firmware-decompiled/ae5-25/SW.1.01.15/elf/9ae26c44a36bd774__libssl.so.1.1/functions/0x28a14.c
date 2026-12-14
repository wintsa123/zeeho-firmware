// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028a14
// 地址：0x28a14
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00028a14(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *__s;
  uint uVar8;
  int unaff_r9;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  byte abStack_a8 [128];
  undefined1 auStack_28 [4];

  uVar5 = *(uint *)(param_2 + 0xc);
  uVar4 = uVar5;
  if (0x3f < uVar5) {
    uVar4 = 0x40;
  }
  if (uVar4 < param_3) {
    return 0;
  }
  if (param_3 + 0x100 < uVar5) {
    unaff_r9 = -0xff0100 - param_3;
  }
  __s = abStack_a8 + (0x80U - (int)auStack_28 & 0x3f);
  if (param_3 + 0x100 < uVar5) {
    uVar4 = unaff_r9 + 0xff0000 + uVar5;
  }
  else {
    uVar4 = 0;
  }
  uVar8 = *(uint *)(param_2 + 8);
  memset(__s,0,param_3);
  if (uVar4 < uVar5) {
    uVar2 = 0;
    uVar6 = uVar4 - uVar8;
    uVar10 = 0;
    uVar7 = 0;
    pbVar9 = (byte *)(*(int *)(param_2 + 0x14) + (uVar4 - 1));
    do {
      uVar3 = uVar8 + uVar6;
      uVar1 = uVar8 ^ uVar6;
      uVar6 = uVar6 + 1;
      uVar4 = uVar8 - param_3 ^ uVar3;
      uVar11 = uVar10 + 1;
      uVar4 = (int)(uVar4 - 1 & ~uVar4) >> 0x1f;
      uVar7 = (uVar7 | uVar4) & (int)((uVar8 ^ uVar3 | uVar1) ^ uVar3) >> 0x1f;
      pbVar9 = pbVar9 + 1;
      uVar2 = uVar2 | uVar4 & uVar10;
      __s[uVar10] = *pbVar9 & (byte)uVar7 | __s[uVar10];
      uVar10 = uVar11 & (int)((uVar11 - param_3 ^ param_3 | param_3 ^ uVar11) ^ uVar11) >> 0x1f;
    } while (uVar5 - uVar8 != uVar6);
  }
  else {
    uVar2 = 0;
  }
  if (param_3 != 0) {
    pbVar9 = (byte *)(param_1 + -1);
    do {
      uVar4 = uVar2 + 1;
      pbVar9 = pbVar9 + 1;
      *pbVar9 = __s[uVar2];
      uVar2 = uVar4 & (int)((uVar4 - param_3 ^ param_3 | param_3 ^ uVar4) ^ uVar4) >> 0x1f;
    } while ((byte *)(param_1 + param_3 + -1) != pbVar9);
  }
  return 1;
}
