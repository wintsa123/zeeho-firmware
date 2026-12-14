// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018c68、FUN_0001a2f0、FUN_0001a2fc，操作全局量 DAT_000d192c、DAT_000d1930，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0001e430
// 地址：0x1e430
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e430(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  uint local_3c;
  undefined1 auStack_38 [2];
  undefined1 auStack_36 [2];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [2];
  undefined1 auStack_22 [2];
  undefined1 auStack_20 [2];
  undefined1 auStack_1e [2];
  undefined1 auStack_1c [2];
  undefined1 auStack_1a [4];
  undefined1 auStack_16 [6];

  iVar2 = FUN_00018c68(&local_3c,0x2a);
  if (iVar2 == 0) {
    return 0x33;
  }
  DAT_000d192c = local_3c;
  DAT_000d1930 = FUN_0001a2f0(auStack_38);
  DAT_000d1932 = FUN_0001a2f0(auStack_36);
  DAT_000d191c = FUN_0001a2fc(auStack_34);
  DAT_000d1920 = FUN_0001a2fc(auStack_30);
  DAT_000d1910 = FUN_0001a2fc(auStack_2c);
  DAT_000d1914 = FUN_0001a2fc(auStack_28);
  DAT_000d1934 = FUN_0001a2f0(auStack_24);
  DAT_000d1936 = FUN_0001a2f0(auStack_22);
  DAT_000d1938 = FUN_0001a2f0(auStack_20);
  DAT_000d1928 = FUN_0001a2f0(auStack_1e);
  DAT_000d192a = FUN_0001a2f0(auStack_1c);
  DAT_000d1924 = FUN_0001a2fc(auStack_1a);
  DAT_000d1918 = FUN_0001a2fc(auStack_16);
  iVar2 = DAT_000c18ac;
  *(undefined1 *)(DAT_000c18ac + 0x12) = (undefined1)DAT_000d192c;
  uVar5 = DAT_000d192c >> 8 & 0xff;
  *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) & 0xef;
  uVar3 = uVar5;
  if (0x1e < uVar5) {
    uVar3 = 0x1f;
  }
  *(char *)(iVar2 + 0x13) = (char)uVar3;
  if (DAT_00041814 == 1) {
    switch(uVar3) {
    case 0:
    case 2:
    case 4:
    case 9:
    case 10:
    case 0xf:
    case 0x11:
      goto switchD_0001e58e_caseD_0;
    default:
      goto switchD_0001e58e_caseD_1;
    }
  }
  if (1 < DAT_00041814) {
switchD_0001e58e_caseD_0:
    *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) | 0x10;
  }
switchD_0001e58e_caseD_1:
  if ((int)((uint)DAT_000d192a << 0x1d) < 0) {
    DAT_000d1924 = DAT_000d1924 & 0xff;
    sVar1 = 0;
  }
  else {
    sVar1 = 0;
    if ((DAT_000d1924 & 0xffff0000) != 0) {
      sVar1 = 1;
    }
  }
  sVar4 = 0;
  if ((DAT_000d1924 & 8) != 0) {
    if ((uVar5 < 0xc) && ((~(0x861U >> uVar3) & 1) == 0)) {
      sVar4 = 1;
      *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) & 0xef;
    }
    else {
      sVar4 = 0;
    }
  }
  *(ushort *)(iVar2 + 0x18) =
       sVar4 << 5 | sVar1 << 7 | (ushort)(((DAT_000d1930 & 0xfff) >> 0xb) << 8) |
       *(ushort *)(iVar2 + 0x18) & 0xfe5f;
  return 0;
}
