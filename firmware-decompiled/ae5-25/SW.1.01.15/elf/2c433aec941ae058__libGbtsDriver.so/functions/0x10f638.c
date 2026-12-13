// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010f638
// 地址：0x10f638
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0010f638(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined1 local_30;
  undefined1 uStack_2f;

  (*(code *)0x1f82)();
  pbVar3 = (byte *)*param_1;
  if ((int)((uint)pbVar3[0x15] << 0x1e) < 0) {
    return 0;
  }
  uVar7 = (uint)*(byte *)(param_1 + 1);
  if ((uVar7 == 7) || (uVar7 == 8)) {
    bVar1 = pbVar3[1];
    uVar7 = (uint)*pbVar3 | (uint)*(ushort *)((uint)*(byte *)((int)param_1 + 5) * 2 + 0x100bd2b2);
  }
  else {
    uVar7 = (uint)*(ushort *)(uVar7 * 2 + 0x100bd2ba);
    bVar1 = *pbVar3;
  }
  uVar7 = bVar1 | uVar7;
  if (param_4 + 0x1cU < 0x33) {
    if (param_4 + 0x1cU < 0x25) {
      puVar4 = (undefined1 *)FUN_00037f10(&DAT_0001aab0,0);
    }
    else {
      puVar4 = (undefined1 *)FUN_00037f10(0x1aaf8,0);
    }
  }
  else {
    puVar4 = (undefined1 *)FUN_00037f10(&DAT_0001aa98,0);
  }
  if (puVar4 == (undefined1 *)0x0) {
    puVar4 = (undefined1 *)FUN_00037f10(&DAT_0001aab0,0);
    param_4 = 0;
    *(byte *)(*param_1 + 0x15) = *(byte *)(*param_1 + 0x15) | 2;
    bVar1 = *(byte *)(*param_1 + 1) & 0x9f;
    *(byte *)(*param_1 + 1) = bVar1;
    *(byte *)(*param_1 + 1) = bVar1 | 0x40;
    uVar7 = uVar7 & 0xffffff9f | 0x40;
    if (puVar4 == (undefined1 *)0x0) {
      return 0;
    }
  }
  *puVar4 = *(undefined1 *)(*param_1 + 2);
  puVar4[1] = *(undefined1 *)(*param_1 + 3);
  puVar4[2] = *(byte *)(*param_1 + 0xd) | param_2 == 1;
  if ((*(byte *)(*param_1 + 0x15) & 1) == 0) {
    puVar4[3] = 0;
  }
  else {
    puVar4[3] = 1;
  }
  puVar4[4] = (char)uVar7;
  puVar4[5] = 0;
  bVar1 = *(byte *)(*param_1 + 0xc);
  puVar4[6] = bVar1;
  if ((DAT_00000e52 == '\x01') && ((int)((uint)*(byte *)(*param_1 + 0xd) << 0x1e) < 0)) {
    puVar4[6] = bVar1 | 2;
  }
  thunk_EXT_FUN_100baa98(puVar4 + 7,*param_1 + 6);
  puVar4[0xd] = (&DAT_0005711a)[DAT_00057988];
  if ((int)((uint)*(byte *)(*param_1 + 0x15) << 0x1d) < 0) {
    uVar5 = (&DAT_0005711a)[*(byte *)(*param_1 + 5)];
  }
  else {
    uVar5 = 0;
  }
  puVar4[0xe] = uVar5;
  puVar4[0xf] = 0x69;
  puVar4[0x10] = *(undefined1 *)(*param_1 + 4);
  cVar2 = thunk_EXT_FUN_100b856a((int)sRam00000176,10);
  puVar4[0x11] = cVar2 + *(char *)((int)param_1 + 6);
  if ((int)(uVar7 << 0x1b) < 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0x6d32;
  }
  local_30 = (undefined1)uVar6;
  puVar4[0x12] = local_30;
  uStack_2f = (undefined1)((ushort)uVar6 >> 8);
  puVar4[0x13] = uStack_2f;
  if ((int)(uVar7 << 0x1d) < 0) {
    bVar1 = *(byte *)(*param_1 + 0x14);
    puVar4[0x14] = bVar1;
    if ((int)((uint)DAT_00000fc1 << 0x18) < 0) {
      puVar4[0x14] = bVar1 | 2;
    }
    thunk_EXT_FUN_100baa98(puVar4 + 0x15,*param_1 + 0xe);
  }
  else {
    thunk_EXT_FUN_100baa2e(puVar4 + 0x14);
  }
  puVar4[0x14] = puVar4[0x14] & 1;
  puVar4[0x1b] = (char)param_4;
  if (0x104 < param_4 + 0x1bU) {
    param_4 = 0xe7;
  }
  thunk_EXT_FUN_100b83c8(puVar4 + 0x1c,param_3,param_4);
  FUN_000d0010(puVar4,0x19b2c);
  (*(code *)0x1b82)(0,0x10000000);
  return 1;
}
