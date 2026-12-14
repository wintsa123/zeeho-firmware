// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、FUN_00097996、thunk_FUN_0008f50c、FUN_00090ac2、FUN_0001d6d4，使用字符串 " Model=%.40s, FwRev=%.8s, SerialNo=%.20s Co…"，并访问全局量 LAB_000ba272，根据条件分支处理。
// 名称：FUN_0007a3e0
// 地址：0x7a3e0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007a3e0(ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;

  uVar14 = 0;
  FUN_0008a950("\n Model=%.40s, FwRev=%.8s, SerialNo=%.20s\n Config={",param_1 + 0x1b,param_1 + 0x17
               ,param_1 + 10);
  uVar8 = extraout_r1;
  do {
    if (((int)(uint)*param_1 >> (uVar14 & 0xff)) << 0x1f < 0) {
      uVar6 = FUN_00097996(&LAB_000ba272,uVar14);
      FUN_0008a950(&DAT_000b448f,uVar6);
      uVar8 = extraout_r1_00;
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 != 0x10);
  uVar14 = (uint)param_1[0x14];
  uVar1 = param_1[1];
  uVar2 = param_1[3];
  if (uVar14 < 4) {
    uVar8 = uVar14;
  }
  uVar3 = param_1[6];
  if (3 < uVar14) {
    uVar8 = 0;
  }
  uVar4 = param_1[4];
  uVar5 = param_1[5];
  uVar15 = (uint)param_1[0x16];
  uVar6 = FUN_00097996("unknown",uVar8);
  uVar11 = (uint)(byte)param_1[0x2f];
  uVar8 = (uint)(param_1[0x15] >> 1);
  FUN_0008a950(" }\n RawCHS=%u/%u/%u, TrkSize=%u, SectSize=%u, ECCbytes=%u\n BuffType=(%u) %s, BuffSize=%ukB, MaxMultSect=%u"
               ,uVar1,uVar2,uVar3,uVar4,uVar5,uVar15,uVar14,uVar6,uVar8,uVar11);
  if ((char)param_1[0x2f] != '\0') {
    FUN_0008a950(", MultSect=");
    if ((*(byte *)((int)param_1 + 0x77) & 1) == 0) {
      puVar7 = &DAT_000b9941;
    }
    else {
      if ((char)param_1[0x3b] == '\0') {
        FUN_0008a950("off");
        goto LAB_0007a488;
      }
      puVar7 = &LAB_000aca14;
    }
    FUN_0008a950(puVar7);
  }
LAB_0007a488:
  thunk_FUN_0008f50c(10);
  if (-1 < (int)((uint)param_1[0x35] << 0x1f)) {
    FUN_0008a950(" (maybe):");
  }
  puVar7 = &LAB_000b7e20;
  if ((*(byte *)((int)param_1 + 99) & 2) != 0) {
    puVar7 = &LAB_000b7e1a_1;
  }
  uVar12 = *(undefined4 *)(param_1 + 0x39);
  FUN_0008a950(" CurCHS=%u/%u/%u, CurSects=%lu, LBA=%s",param_1[0x36],param_1[0x37],param_1[0x38],
               uVar12,puVar7,uVar15,uVar14,uVar6,uVar8,uVar11);
  if ((int)((uint)*(byte *)((int)param_1 + 99) << 0x1e) < 0) {
    FUN_0008a950(", LBAsects=%u",*(undefined4 *)(param_1 + 0x3c));
  }
  puVar13 = (undefined1 *)(uint)*(byte *)((int)param_1 + 99);
  iVar10 = (int)puVar13 << 0x1c;
  if (iVar10 < 0) {
    pcVar9 = "on/off";
    puVar13 = &LAB_000b7e1a_1;
    if ((*(byte *)((int)param_1 + 99) & 4) == 0) {
      pcVar9 = "yes";
    }
  }
  else {
    pcVar9 = "no";
  }
  FUN_0008a950("\n IORDY=%s",pcVar9,iVar10,puVar13,uVar12,puVar7);
  if ((int)((uint)param_1[0x35] << 0x1e) < 0) {
    FUN_0008a950(", tPIO={min:%u,w/IORDY:%u}",param_1[0x43],param_1[0x44],(uint)param_1[0x35],uVar12
                 ,puVar7);
  }
  if (((int)((uint)*(byte *)((int)param_1 + 99) << 0x1f) < 0) &&
     ((int)((uint)param_1[0x35] << 0x1e) < 0)) {
    FUN_0008a950(", tDMA={min:%u,rec:%u}",param_1[0x41],param_1[0x42],(uint)param_1[0x35],uVar12,
                 puVar7);
  }
  FUN_0008a950("\n PIO modes:  ");
  if (((*(byte *)((int)param_1 + 0x67) < 6) &&
      (FUN_0008a950("pio0 "), *(char *)((int)param_1 + 0x67) != '\0')) &&
     (FUN_0008a950("pio1 "), 1 < *(byte *)((int)param_1 + 0x67))) {
    FUN_0008a950("pio2 ");
  }
  if ((int)((uint)param_1[0x35] << 0x1e) < 0) {
    FUN_00090ac2(&DAT_000a4794,param_1[0x40]);
  }
  if (((int)((uint)*(byte *)((int)param_1 + 99) << 0x1f) < 0) &&
     (param_1[0x3f] != 0 || param_1[0x3e] != 0)) {
    FUN_0008a950("\n DMA modes:  ");
    FUN_0001d6d4(&DAT_000a46f4,&DAT_000ba1a6,param_1[0x3e],0);
    FUN_0001d6d4(&DAT_000a46f4,&DAT_000ba1cb,param_1[0x3f],0);
  }
  if ((((int)((uint)*(byte *)((int)param_1 + 99) << 0x1c) < 0) ||
      ((int)((uint)param_1[0x35] << 0x1e) < 0)) && ((int)((uint)param_1[0x35] << 0x1d) < 0)) {
    FUN_0008a950("\n UDMA modes: ");
    FUN_00090ac2(&DAT_000a47c4,param_1[0x58]);
    if ((int)((uint)param_1[0x5d] << 0x12) < 0) {
      FUN_00090ac2(&DAT_000a47e0,param_1[0x58]);
    }
  }
  puVar7 = &LAB_000b7e20;
  if ((param_1[0x53] & 8) != 0) {
    puVar7 = &LAB_000b7e1a_1;
  }
  FUN_0008a950("\n AdvancedPM=%s",puVar7);
  if ((int)((uint)param_1[0x53] << 0x1c) < 0) {
    if ((int)((uint)param_1[0x56] << 0x1c) < 0) {
      if ((param_1[0x5b] & 0xff00) == 0x4000) {
        FUN_0008a950(": mode=0x%02X (%u)",(char)param_1[0x5b]);
        goto LAB_0007a5fe;
      }
      pcVar9 = ": unknown setting";
    }
    else {
      pcVar9 = ": disabled (255)";
    }
    FUN_0008a950(pcVar9);
  }
LAB_0007a5fe:
  if ((int)((uint)param_1[0x52] << 0x1a) < 0) {
    pcVar9 = "enabled";
    if ((param_1[0x55] & 0x20) == 0) {
      pcVar9 = "disabled";
    }
    FUN_0008a950(" WriteCache=%s",pcVar9);
  }
  if ((param_1[0x51] - 1 < 0x1f) || ((param_1[0x50] != 0 && (param_1[0x51] < 0x20)))) {
    uVar6 = FUN_00097996("Unspecified");
    FUN_0008a950(&DAT_000b9a70,uVar6);
    if ((ushort)(param_1[0x50] - 1) < 0xfffe) {
      uVar8 = 0;
      do {
        if (((int)(uint)param_1[0x50] >> (uVar8 & 0xff)) << 0x1f < 0) {
          FUN_0008a950(&LAB_000b9a8a,uVar8);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != 0x10);
    }
  }
  FUN_0008f540("\n\n * current active mode\n");
  return;
}
