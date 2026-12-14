// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000124c6、FUN_00030ea2、FUN_000124ca、FUN_00014e78、FUN_00012c58，操作全局量 DAT_0006414c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026e10
// 地址：0x26e10
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00026e10(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined1 param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int unaff_r10;

  if (param_3 != 0) {
    unaff_r10 = param_4;
  }
  *param_1 = param_2;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  if (param_3 == 0) {
    unaff_r10 = 0;
  }
  *(undefined1 *)((int)param_1 + 9) = param_5;
  param_1[3] = 1;
  *(undefined1 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[7] = param_6;
  param_1[8] = param_7;
  *(undefined1 *)(param_1 + 0x1ff8) = 0;
  param_1[0x2002] = 0;
  param_1[0x90] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2e) = 0;
  iVar1 = FUN_000124c6();
  if (iVar1 == 0) {
    uVar2 = FUN_00030ea2(0xffffffff);
    param_1[0x8c] = uVar2;
    iVar3 = FUN_000124ca();
    param_1[0x9b] = 0;
    param_1[0x9c] = 0;
    param_1[0x9d] = 0;
    param_1[0x9e] = 0;
    param_1[0xa2] = 0;
    param_1[0xad] = 0;
    param_1[0xae] = 0;
    param_1[0xaf] = 0;
    param_1[0xb0] = 0;
    param_1[0xb1] = 0;
    param_1[0xb2] = 0;
    param_1[0xb3] = 0;
    param_1[0xb4] = 0;
    iVar3 = iVar3 + param_1[0x8c];
    param_1[0x99] = 3;
    param_1[0x9a] = 0;
    iVar6 = iVar3 + 0x78000000;
    param_1[0x8d] = 0;
    param_1[0x8e] = iVar3;
    param_1[0x8f] = iVar3;
    iVar1 = DAT_0006414c;
    param_1[0x91] = iVar3;
    param_1[0x92] = iVar6;
    param_1[0x93] = iVar6;
    iVar1 = iVar1 * 0x3c + iVar3;
    param_1[0x94] = iVar6;
    param_1[0x95] = iVar6;
    param_1[0x96] = iVar6;
    param_1[0x97] = iVar6;
    param_1[0x98] = iVar6;
    param_1[0xab] = iVar6;
    param_1[0xac] = 0;
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    param_1[0xa0] = iVar1;
    param_1[0xa1] = 0;
    param_1[0xb5] = 0;
    param_1[0xb8] = 10;
    param_1[0xb9] = 0;
    param_1[0xb7] = 0;
    puVar5 = param_1 + 0xba;
    do {
      puVar4 = puVar5 + 1;
      *puVar5 = 0;
      puVar5[499] = iVar6;
      puVar5 = puVar4;
    } while (puVar4 != param_1 + 0x2ad);
    if ((param_3 != 0) && (unaff_r10 != 0)) {
      FUN_00014e78(param_1,param_3,unaff_r10);
    }
    param_1[0x4a4] = 0;
    puVar5 = param_1 + 0x4a5;
    do {
      puVar4 = puVar5 + 1;
      *puVar5 = 0;
      puVar5 = puVar4;
    } while (param_1 + 0x698 != puVar4);
    *(undefined1 *)(param_1 + 0x6a8) = 0;
    *(undefined1 *)(param_1 + 0x698) = 0;
    *(undefined1 *)(param_1 + 0x6b8) = 0;
    *(undefined1 *)(param_1 + 0x6f8) = 0;
    *(undefined1 *)(param_1 + 0x738) = 0;
    param_1[0x859] = 0;
    param_1[0x85a] = 0;
    param_1[0x85b] = 0;
    *(undefined1 *)(param_1 + 0x85d) = 0;
    param_1[0x85c] = 0;
    param_1[0x85e] = 0;
    param_1[0x85f] = 0;
    param_1[0x860] = 0;
    param_1[0x861] = 0;
    param_1[0x863] = iVar6;
    param_1[0x864] = iVar6;
    param_1[0x865] = 0;
    param_1[0x867] = 0;
    param_1[0x868] = 0;
    param_1[0x869] = 0;
    param_1[0x86a] = 0;
    param_1[0x86b] = 0;
    param_1[0x86c] = 0;
    param_1[0x86d] = 0;
    param_1[0x86e] = 0;
    param_1[0x86f] = 0;
    param_1[0x870] = 0;
    param_1[0x871] = 0;
    param_1[0x872] = 0;
    param_1[0x873] = 0;
    param_1[0x874] = 0;
    param_1[0x875] = 0;
    param_1[0x876] = 0;
    param_1[0x87b] = 0xffffffff;
    *(undefined1 *)(param_1 + 0x9cb) = 0;
    *(undefined1 *)(param_1 + 0xa0b) = 0;
    param_1[0xa4b] = 0;
    param_1[0xa5d] = 0;
    param_1[0xa62] = 0;
    param_1[0xa63] = 0;
    param_1[0xa64] = 0;
    param_1[0xe51] = 0;
    param_1[0xa79] = 0;
    param_1[0xa7a] = 0;
    param_1[0xa7b] = 0;
    param_1[0xa7c] = 0;
    param_1[0xa7d] = 0;
    param_1[0xa7e] = iVar6;
    param_1[0xa7f] = 0;
    uVar2 = FUN_00030ea2(0xffffffff);
    param_1[0xa80] = uVar2;
    uVar2 = FUN_00030ea2(0xffffffff);
    param_1[0xa81] = uVar2;
    uVar2 = FUN_00030ea2(0xffffffff);
    param_1[0xa82] = uVar2;
    param_1[0xa83] = 0;
    param_1[0xa84] = 0;
    param_1[0xa85] = iVar3;
    *(undefined2 *)(param_1 + 0xa86) = 0;
    param_1[0xaaa] = 0;
    param_1[0xaab] = 0;
    *(undefined1 *)(param_1 + 0xaac) = 0;
    *(undefined2 *)((int)param_1 + 0x2ab2) = 0;
    *(undefined2 *)(param_1 + 0xaad) = 0;
    param_1[0xaae] = 0;
    *(undefined1 *)(param_1 + 0xaaf) = 0;
    param_1[0xab0] = 0;
    param_1[0xab1] = 0;
    param_1[0xab2] = 0;
    param_1[0xab6] = 0;
    *(undefined2 *)(param_1 + 0xab7) = 0;
    param_1[0xab8] = 0;
    param_1[0xab9] = 0;
    param_1[0xe46] = 0;
    param_1[0xe47] = 0;
    param_1[0xab3] = 0;
    param_1[0xab4] = 0;
    iVar1 = FUN_00012c58(param_1);
    FUN_00026624(param_1);
  }
  return iVar1;
}
