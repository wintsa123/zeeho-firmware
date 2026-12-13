// 功能：功能未能确认；可见将 param_1 写入 DAT_000d9bd4 的操作。
// 名称：FUN_00060c30
// 地址：0x60c30
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00060c30(int param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (DAT_000d9bc8 != 0) {
    if (param_1 == 0) {
      pcVar6 = "none";
    }
    else {
      pcVar6 = "kernel";
      if (param_1 != 1) {
        pcVar6 = "raw";
      }
    }
    FUN_000974ac("entering listen mode: %s",pcVar6);
  }
  DAT_000d9bd4 = param_1;
  if (-1 < DAT_000d91c8) {
    FUN_0009ea74();
    DAT_000d91c8 = -1;
  }
  uVar1 = DAT_000d9430;
  if (param_1 == 1) {
    DAT_000d91c8 = FUN_000600dc(0x44,DAT_000d9454);
    return;
  }
  if (param_1 == 0) {
    return;
  }
  if (1 < DAT_000d9bc8) {
    FUN_000974ac("opening raw socket on ifindex %d",DAT_000d9430);
  }
  uVar3 = FUN_00099060(0x800);
  uVar3 = FUN_00080d04(0x11,2,uVar3);
  if (1 < DAT_000d9bc8) {
    FUN_000974ac("got raw socket fd");
  }
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_20 = 0;
  local_2c = 0x11;
  uStack_1c = uStack_28;
  uVar2 = FUN_00099060(0x800);
  local_2c = CONCAT22(uVar2,(undefined2)local_2c);
  uStack_28 = uVar1;
  FUN_00080cf0(uVar3,&local_2c,0x14);
  iVar4 = FUN_000902ac(uVar3,0x107,8);
  if ((iVar4 != 0) && (piVar5 = (int *)FUN_000986b4(), *piVar5 != 0x5c)) {
    if (DAT_000d9bc8 == 0) {
      DAT_000d91c8 = uVar3;
      return;
    }
    FUN_000974ac("can\'t set PACKET_AUXDATA on raw socket");
  }
  if (DAT_000d9bc8 != 0) {
    FUN_000974ac("created raw socket");
  }
  DAT_000d91c8 = uVar3;
  return;
}
