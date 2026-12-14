// 功能：初始化 rhashtable：清零结构、初始化互斥锁、校验并计算初始桶数掩码、分配初始桶表，失败返回 -EINVAL/-ENOMEM。
// 名称：rhashtable_init
// 地址：0xc053d244
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rhashtable_init(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;

  if (param_2[1] == 0) {
    if (param_2[0xb] == 0) {
      return 0xffffffea;
    }
  }
  else if (param_2[0xb] == 0) goto LAB_c053d262;
  if (param_2[0xc] == 0) {
    return 0xffffffea;
  }
LAB_c053d262:
  if (param_2[7] - 1U < 0x7ffffff) {
    return 0xffffffea;
  }
  __memzero(param_1,100,0x7ffffff,param_2[7] - 1U,param_4);
  __mutex_init(param_1 + 0x15,"&ht->mutex",&DAT_c08480dc);
  piVar4 = param_1 + 3;
  piVar7 = param_2;
  do {
    piVar8 = piVar7 + 4;
    iVar9 = piVar7[1];
    piVar5 = piVar4 + 4;
    iVar1 = piVar7[2];
    iVar2 = piVar7[3];
    *piVar4 = *piVar7;
    piVar4[1] = iVar9;
    piVar4[2] = iVar1;
    piVar4[3] = iVar2;
    piVar4 = piVar5;
    piVar7 = piVar8;
  } while (piVar8 != param_2 + 0xc);
  *piVar5 = *piVar8;
  if (param_2[6] == 0) {
    uVar3 = param_1[9];
  }
  else {
    uVar3 = 1 << (0x20U - LZCOUNT(param_2[6] + -1) & 0xff);
    param_1[9] = uVar3;
  }
  if (param_2[5] != 0) {
    param_1[8] = 0x80000000 >> LZCOUNT(param_2[5]);
  }
  if (param_2[4] == 0) {
    param_1[7] = param_1[8] << 1;
  }
  else {
    param_1[7] = 0x80000000 >> LZCOUNT(param_2[4]);
  }
  uVar6 = uVar3;
  if (uVar3 < 4) {
    uVar6 = 4;
  }
  param_1[9] = uVar6;
  if (param_1[3] == 0) {
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
  }
  else {
    uVar3 = 1 << (0x20U - LZCOUNT((uint)(param_1[3] << 2) / 3 - 1) & 0xff);
    if (uVar3 < uVar6) {
      uVar3 = uVar6;
    }
  }
  if ((char)param_2[8] == '\0') {
    param_1[2] = 0x10;
  }
  if (param_2[9] == 0) {
    param_1[0xc] = 0x20;
    uVar6 = param_1[4];
    param_1[1] = uVar6;
    iVar1 = param_2[10];
  }
  else {
    uVar6 = param_1[4];
    param_1[0xc] = 1 << (0x20U - LZCOUNT(param_2[9] + -1) & 0xff);
    param_1[1] = uVar6;
    iVar1 = param_2[10];
  }
  if ((iVar1 == 0) && (param_1[0xd] = -0x3fac3837, (uVar6 & 3) == 0)) {
    param_1[1] = uVar6 >> 2;
    param_1[0xd] = -0x3fac35c7;
  }
  iVar1 = bucket_table_alloc(param_1,uVar3,0x24000c0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  param_1[0x18] = 0;
  *param_1 = iVar1;
  param_1[0x14] = -0x3fac3013;
  param_1[0x11] = -0x20;
  param_1[0x12] = (int)(param_1 + 0x12);
  param_1[0x13] = (int)(param_1 + 0x12);
  return 0;
}
