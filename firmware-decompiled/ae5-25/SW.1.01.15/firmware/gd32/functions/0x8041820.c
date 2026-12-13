// 功能：功能未能确认；可见对 entry_0801b5b8、entry_0801b5dc 的调用。
// 名称：entry_08041820
// 地址：0x8041820
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 entry_08041820(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined1 uStack_25;
  undefined4 local_24;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 uStack_1d;
  undefined2 local_1c;
  undefined1 local_1a;

  local_1c = 0x3c30;
  local_1a = 0x48;
  local_24 = 0x17140c06;
  local_20 = 0x2620;
  local_1e = 0x2d;
  DAT_2000e534 = entry_0801b5b8();
  iVar2 = entry_0801b5dc();
  if ((DAT_2000e534 - 1 & 0xff) < 3) {
    uVar3 = (&uStack_1d)[DAT_2000e534];
  }
  else {
    uVar3 = 0x48;
  }
  if ((iVar2 - 1U & 0xff) < 7) {
    uVar4 = (&uStack_25)[iVar2];
  }
  else {
    uVar4 = 0x26;
  }
  uVar5 = entry_080417c0(uVar3,uVar4);
  iVar2 = param_1 * (int)uVar5;
  uVar1 = iVar2 / 100;
  if ((_DAT_2000e716 != param_1) ||
     (iVar2 = FUN_0803e584((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),iVar2 * 0x51eb851f),
     10000 < (uint)(iVar2 - _DAT_2000e74c))) {
    _DAT_2000e716 = (ushort)param_1;
    _DAT_2000e74c = FUN_0803e584();
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x616,"EnMilg=%d,v=%d,c=%d,s=%d",uVar1 & 0xffff,uVar3,uVar4,param_1);
  }
  return (short)uVar1;
}
