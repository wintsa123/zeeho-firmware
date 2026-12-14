// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_000b11e6、FUN_000b1260、FUN_000b1212、FUN_000b128c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c590e
// 地址：0xc590e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000c590e(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            byte *param_6,int param_7)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *local_a0;
  char *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  size_t local_90;
  undefined4 local_8c;
  undefined1 *local_88;
  char *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  size_t local_78;
  undefined4 local_74;
  undefined1 auStack_70 [16];
  byte abStack_60 [16];
  undefined1 auStack_50 [20];
  byte abStack_3c [24];

  local_94 = 0x10;
  local_a0 = auStack_70;
  local_9c = param_3;
  local_90 = strlen(param_3);
  local_7c = 0x14;
  local_8c = param_5;
  local_98 = param_4;
  local_88 = auStack_50;
  local_84 = param_3;
  local_78 = strlen(param_3);
  uVar7 = param_2 + 1U >> 1;
  iVar2 = param_1 + (param_2 + 1U >> 1);
  if (param_2 << 0x1f < 0) {
    iVar2 = iVar2 + -1;
  }
  iVar3 = 0x10;
  local_74 = param_5;
  iVar5 = 0x14;
  local_80 = param_4;
  FUN_000b11e6(param_1,uVar7,2,&local_9c,&local_90,auStack_70);
  FUN_000b1260(iVar2,uVar7,2,&local_84,&local_78,auStack_50);
  pbVar1 = param_6 + param_7;
  for (; pbVar1 != param_6; param_6 = param_6 + 1) {
    iVar4 = iVar3;
    if (iVar3 == 0x10) {
      FUN_000b11e6(param_1,uVar7,3,&local_a0,&local_94,abStack_60);
      FUN_000b1212(param_1,uVar7,auStack_70,0x10,auStack_70);
      iVar4 = 0;
    }
    iVar6 = iVar5;
    if (iVar5 == 0x14) {
      FUN_000b1260(iVar2,uVar7,3,&local_88,&local_7c,abStack_3c);
      FUN_000b128c(iVar2,uVar7,auStack_50,0x14,auStack_50);
      iVar6 = 0;
    }
    iVar3 = iVar4 + 1;
    iVar5 = iVar6 + 1;
    *param_6 = abStack_60[iVar4] ^ abStack_3c[iVar6];
  }
  FUN_000202ce(auStack_70,0x10);
  FUN_000202ce(abStack_60,0x10);
  FUN_000202ce(auStack_50,0x14);
  FUN_000202ce(abStack_3c,0x14);
  return 0;
}
