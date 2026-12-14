// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000632a4、FUN_0008a950、FUN_00080d04、FUN_000977e8、FUN_0009ea74，使用字符串 "ip"，并访问全局量 DAT_000b2c83，根据条件分支处理。
// 名称：FUN_000632d4
// 地址：0x632d4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000632d4(int param_1)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  int local_20;

  cVar2 = *(char *)(param_1 + 0x29);
  if (cVar2 == '\x04') {
    pcVar10 = "ip";
  }
  else if (cVar2 == '/') {
    pcVar10 = "gre";
  }
  else {
    pcVar10 = "ipv6";
    if (cVar2 != ')') {
      pcVar10 = "unknown";
    }
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    puVar4 = &DAT_000b2c83;
  }
  else {
    puVar4 = (undefined *)FUN_000632a4(2,param_1 + 0x30);
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    puVar5 = &DAT_000b2c83;
  }
  else {
    puVar5 = (undefined *)FUN_000632a4(2,param_1 + 0x2c);
  }
  FUN_0008a950("%s: %s/ip  remote %s  local %s ",param_1,pcVar10,puVar4,puVar5);
  if (*(int *)(param_1 + 0x10) != 0) {
    local_20 = *(int *)(param_1 + 0x10);
    uVar6 = FUN_00080d04(2,2,0);
    iVar7 = FUN_000977e8(uVar6,0x8910,auStack_30,"SIOCGIFNAME");
    FUN_0009ea74(uVar6);
    if ((iVar7 == 0) && (iVar7 = FUN_0009763a(auStack_30,0x10), iVar7 != 0)) {
      FUN_0008a950(&DAT_000b352a,iVar7);
      FUN_0008603c(iVar7);
    }
  }
  if (*(char *)(param_1 + 0x28) == '\0') {
    FUN_0008a950(" ttl inherit ");
  }
  else {
    FUN_0008a950(" ttl %d ");
  }
  if (*(char *)(param_1 + 0x21) != '\0') {
    FUN_0008a950(&DAT_000b354a);
    if ((int)((uint)*(byte *)(param_1 + 0x21) << 0x1f) < 0) {
      FUN_0008a950(" inherit");
    }
    if ((*(byte *)(param_1 + 0x21) & 0xfe) != 0) {
      if ((*(byte *)(param_1 + 0x21) & 1) == 0) {
        uVar6 = 0x20;
      }
      else {
        uVar6 = 0x2f;
      }
      uVar8 = FUN_00061348();
      FUN_0008a950("%c%s ",uVar6,uVar8);
    }
  }
  uVar1 = *(ushort *)(param_1 + 0x26);
  uVar3 = FUN_00099060(0x4000);
  if ((uVar1 & uVar3) == 0) {
    FUN_0008a950(" nopmtudisc");
  }
  FUN_0008763c(2,param_1 + 0x18,auStack_30,0x10);
  FUN_0008763c(2,param_1 + 0x1c,auStack_40,0x10);
  uVar1 = *(ushort *)(param_1 + 0x14);
  uVar3 = FUN_00099060(0x2000);
  if ((((uVar1 & uVar3) == 0) ||
      (uVar1 = *(ushort *)(param_1 + 0x16), uVar3 = FUN_00099060(0x2000), (uVar1 & uVar3) == 0)) ||
     (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x18))) {
    uVar1 = *(ushort *)(param_1 + 0x14);
    uVar3 = FUN_00099060(0x2000);
    if ((uVar1 & uVar3) != 0) {
      FUN_0008a950(" ikey %s ",auStack_30);
    }
    uVar1 = *(ushort *)(param_1 + 0x16);
    uVar3 = FUN_00099060(0x2000);
    if ((uVar1 & uVar3) == 0) goto LAB_00063412;
    pcVar10 = " okey %s ";
    puVar9 = auStack_40;
  }
  else {
    pcVar10 = " key %s";
    puVar9 = auStack_30;
  }
  FUN_0008a950(pcVar10,puVar9);
LAB_00063412:
  uVar1 = *(ushort *)(param_1 + 0x14);
  uVar3 = FUN_00099060(0x1000);
  if ((uVar1 & uVar3) != 0) {
    FUN_0008a950("%c  Drop packets out of sequence.\n",DAT_000da649);
  }
  uVar1 = *(ushort *)(param_1 + 0x14);
  uVar3 = FUN_00099060(0x8000);
  if ((uVar1 & uVar3) != 0) {
    FUN_0008a950("%c  Checksum in received packet is required.",DAT_000da649);
  }
  uVar1 = *(ushort *)(param_1 + 0x16);
  uVar3 = FUN_00099060(0x1000);
  if ((uVar1 & uVar3) != 0) {
    FUN_0008a950("%c  Sequence packets on output.",DAT_000da649);
  }
  uVar1 = *(ushort *)(param_1 + 0x16);
  uVar3 = FUN_00099060(0x8000);
  if ((uVar1 & uVar3) != 0) {
    FUN_0008a950("%c  Checksum output packets.",DAT_000da649);
  }
  return;
}
