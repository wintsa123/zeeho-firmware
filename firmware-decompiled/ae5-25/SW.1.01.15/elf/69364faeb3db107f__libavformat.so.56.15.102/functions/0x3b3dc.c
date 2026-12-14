// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、SBORROW4、CARRY4、FUN_000adb1c、FUN_0003a3e8，使用字符串 "invalid stream index %d "，并访问全局量 LAB_0003b576，根据条件分支处理。
// 名称：FUN_0003b3dc
// 地址：0x3b3dc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b3dc(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  longlong lVar17;

  puVar9 = *(uint **)(param_1 + 0xc);
  if (puVar9[4] == 0) {
    uVar10 = puVar9[0x11] - puVar9[0x10];
    if ((int)uVar10 < 0x14) {
      lVar17 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
      iVar4 = (int)((ulonglong)lVar17 >> 0x20);
      uVar12 = (uint)lVar17;
      uVar8 = *puVar9;
      uVar13 = puVar9[1];
      if (uVar8 == 0 && uVar13 == 0) {
        uVar8 = puVar9[2];
        uVar13 = puVar9[3];
        if (lVar17 == *(longlong *)(puVar9 + 2)) {
          return 0xdfb9b0bb;
        }
LAB_0003b576:
        iVar5 = uVar8 - uVar12;
        iVar4 = (uVar13 - iVar4) - (uint)(uVar8 < uVar12);
      }
      else {
        if (lVar17 == CONCAT44(uVar13,uVar8)) {
          return 0xfffffff5;
        }
        if ((int)((iVar4 - uVar13) - (uint)(uVar12 < uVar8)) < 0 !=
            (SBORROW4(iVar4,uVar13) != SBORROW4(iVar4 - uVar13,(uint)(uVar12 < uVar8))))
        goto LAB_0003b576;
        uVar14 = puVar9[2] - uVar12;
        iVar5 = uVar14 + (uVar8 - 0x1000);
        iVar4 = ((puVar9[3] - iVar4) - (uint)(puVar9[2] < uVar12)) +
                (uVar13 - 1) + (uint)(0xfff < uVar8) + (uint)CARRY4(uVar14,uVar8 - 0x1000);
      }
      uVar12 = puVar9[0xb];
      lVar17 = FUN_000adb1c(iVar5,iVar4,uVar12,(int)uVar12 >> 0x1f);
      lVar17 = lVar17 * (int)(uVar12 - 0xe);
      uVar12 = (uint)lVar17;
      if ((int)((int)((ulonglong)lVar17 >> 0x20) +
               ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar12,uVar10)) <
          (int)(uint)(uVar12 + uVar10 < 0x14)) {
        return 0xfffffff5;
      }
    }
    iVar4 = FUN_0003a3e8(param_1,puVar9 + 5,0x10,1);
    if (iVar4 != 0x10) {
      return 0xffffffff;
    }
    if (((int)((uint)*(byte *)((int)puVar9 + 0x15) << 0x1e) < 0) &&
       (iVar4 = FUN_0003a3e8(param_1,puVar9 + 9,4,1), iVar4 != 4)) {
      return 0xffffffff;
    }
    puVar11 = *(uint **)(param_1 + 0xc);
    puVar9[4] = 1;
  }
  else {
    if (puVar9[4] != 1) {
      return 0;
    }
    puVar11 = puVar9;
  }
  uVar10 = (uint)*(byte *)((int)puVar9 + 0x17) << 8 | (uint)*(byte *)((int)puVar9 + 0x16) << 0x10 |
           (uint)(byte)puVar9[6];
  uVar12 = puVar11[0x11] - puVar11[0x10];
  if ((int)uVar10 <= (int)uVar12) goto LAB_0003b418;
  lVar17 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
  iVar4 = (int)((ulonglong)lVar17 >> 0x20);
  uVar8 = (uint)lVar17;
  uVar13 = *puVar11;
  uVar14 = puVar11[1];
  if (uVar13 == 0 && uVar14 == 0) {
    uVar13 = puVar11[2];
    uVar14 = puVar11[3];
    if (lVar17 == *(longlong *)(puVar11 + 2)) {
      return 0xdfb9b0bb;
    }
LAB_0003b4e2:
    iVar5 = uVar13 - uVar8;
    iVar4 = (uVar14 - iVar4) - (uint)(uVar13 < uVar8);
  }
  else {
    if (lVar17 == *(longlong *)puVar11) {
      return 0xfffffff5;
    }
    if ((int)((iVar4 - uVar14) - (uint)(uVar8 < uVar13)) < 0 !=
        (SBORROW4(iVar4,uVar14) != SBORROW4(iVar4 - uVar14,(uint)(uVar8 < uVar13))))
    goto LAB_0003b4e2;
    uVar6 = puVar11[2] - uVar8;
    iVar5 = uVar6 + (uVar13 - 0x1000);
    iVar4 = ((puVar11[3] - iVar4) - (uint)(puVar11[2] < uVar8)) +
            (uVar14 - 1) + (uint)(0xfff < uVar13) + (uint)CARRY4(uVar6,uVar13 - 0x1000);
  }
  uVar8 = puVar11[0xb];
  lVar17 = FUN_000adb1c(iVar5,iVar4,uVar8,(int)uVar8 >> 0x1f);
  lVar17 = lVar17 * (int)(uVar8 - 0xe);
  uVar8 = (uint)lVar17;
  if ((int)((int)((ulonglong)lVar17 >> 0x20) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar8,uVar12)) <
      (int)(uint)(uVar8 + uVar12 < uVar10)) {
    return 0xfffffff5;
  }
LAB_0003b418:
  bVar1 = *(byte *)((int)puVar9 + 0x19);
  bVar2 = *(byte *)((int)puVar9 + 0x1a);
  bVar3 = *(byte *)((int)puVar9 + 0x1b);
  iVar4 = av_new_packet(param_2,uVar10);
  if (iVar4 < 0) {
    return 0xfffffff4;
  }
  uVar12 = puVar9[5];
  uVar8 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_2 + 0x20) = (uint)(byte)uVar12;
  if (uVar8 <= (byte)uVar12) {
    av_log(param_1,0x10,"invalid stream index %d\n");
    av_free_packet(param_2);
    puVar9[4] = 0;
    return 0xffffffff;
  }
  uVar16 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
  *(undefined8 *)(param_2 + 0x40) = uVar16;
  uVar7 = *(undefined4 *)(param_2 + 0x18);
  if ((int)((uint)*(byte *)((int)puVar9 + 0x15) << 0x1f) < 0) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
  }
  puVar9[4] = 0;
  uVar12 = FUN_0003a3e8(param_1,uVar7,uVar10);
  if (uVar12 != uVar10) {
    av_free_packet(param_2);
    return 0xffffffff;
  }
  uVar10 = (uint)((ulonglong)*(undefined8 *)(puVar9 + 7) >> 0x20);
  uVar12 = (uint)*(undefined8 *)(puVar9 + 7);
  uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
           uVar10 >> 0x18;
  uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
           uVar12 >> 0x18;
  *(uint *)(param_2 + 8) = uVar10;
  *(uint *)(param_2 + 0xc) = uVar12;
  if ((int)((uint)*(byte *)((int)puVar9 + 0x15) << 0x1e) < 0) {
    uVar8 = puVar9[9];
    uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
            uVar8 >> 0x18;
    bVar15 = uVar10 < uVar8;
    uVar10 = uVar10 - uVar8;
    uVar12 = uVar12 - bVar15;
  }
  *(uint *)(param_2 + 0x10) = uVar10;
  *(uint *)(param_2 + 0x14) = uVar12;
  *(uint *)(param_2 + 0x30) = (uint)bVar2 << 8 | (uint)bVar1 << 0x10 | (uint)bVar3;
  return 0;
}
