// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090238、FUN_000976be、FUN_0009056a、FUN_00013698、FUN_000129f8，使用字符串 "send failed"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0006bd3c
// 地址：0x6bd3c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006bd3c(void)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  byte bVar10;
  undefined4 uVar11;
  undefined4 local_78;
  undefined4 uStack_74;
  byte local_6c;
  byte local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  puVar1 = DAT_000d9a80;
  puVar3 = (undefined4 *)FUN_00090238(*(undefined4 *)(DAT_000d9a80 + 6),FUN_0009902c + 1);
  uVar4 = FUN_000976be(*puVar3);
  iVar5 = FUN_0009056a(*(undefined4 *)(puVar1 + 6),&local_6c,0x44,0x40,uVar4,puVar3 + 1,*puVar3);
  uVar11 = local_40;
  uVar7 = uStack_44;
  if ((iVar5 == 0x30) || (iVar5 == 0x44)) {
    if ((local_6c & 5) == 1) {
      uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_68 = 0;
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_6b = *(byte *)((int)puVar1 + 0x45);
      if (local_6b < 0x10) {
        bVar10 = *(byte *)((int)puVar1 + 0x44) & 0xc0;
      }
      else {
        bVar10 = 0xc0;
      }
      if ((local_6c & 7) == 3) {
        bVar2 = 4;
      }
      else {
        bVar2 = 2;
      }
      local_6c = local_6c & 0x38 | bVar10 | bVar2;
      local_6a = *(undefined1 *)((int)puVar1 + 0x47);
      local_69 = 0xf7;
      uStack_54 = uStack_64;
      uStack_4c = uStack_64;
      uStack_44 = uStack_64;
      uStack_3c = uStack_64;
      uStack_34 = uStack_64;
      uStack_2c = uStack_64;
      FUN_00013698((int)*puVar1,&local_78);
      uStack_4c = local_78;
      local_48 = uStack_74;
      FUN_000129f8();
      FUN_00013698(&local_78);
      uStack_44 = local_78;
      local_40 = uStack_74;
      if (*(int *)((int)puVar1 + 0x3c) == 0) {
        *(undefined4 *)(puVar1 + 2) = *(undefined4 *)puVar1;
        *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)puVar1 + 4);
      }
      FUN_00013698((int)puVar1[2],&local_78);
      local_5c = local_78;
      local_58 = uStack_74;
      uStack_54 = uVar7;
      local_50 = uVar11;
      local_68 = FUN_000129a0((int)puVar1[1]);
      uStack_64 = FUN_000129a0((int)puVar1[3]);
      local_60 = *(undefined4 *)(puVar1 + 8);
      uVar11 = *puVar3;
      uVar7 = *(undefined4 *)(puVar1 + 6);
      puVar8 = (undefined4 *)FUN_000986b4();
      *puVar8 = 0;
      iVar9 = FUN_000905fc(uVar7,&local_6c,iVar5,0x40,uVar4,puVar3 + 1,uVar11);
      if (iVar5 != iVar9) {
        FUN_000977ac("send failed");
      }
    }
  }
  else if (iVar5 < 0) {
    piVar6 = (int *)FUN_000986b4();
    if (*piVar6 != 0xb) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726(&LAB_000b72aa_1);
    }
  }
  else {
    uVar7 = FUN_00090168(uVar4);
    FUN_000974ac("malformed packet received from %s: size %u",uVar7,iVar5);
    FUN_0008603c(uVar7);
  }
  FUN_0008603c(puVar3);
  FUN_0008603c(uVar4);
  return;
}
