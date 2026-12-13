// 功能：功能未能确认；可见调用方 std::codecvt::do_in。
// 名称：FUN_41cb6990
// 地址：0x41cb6990
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41cb6990(undefined4 *param_1,uint param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *puVar5;

  puVar5 = (ushort *)*param_1;
  if ((uint)(param_1[1] - (int)puVar5) < 4) {
    return 0;
  }
  uVar4 = (param_2 >> 10) - 0x2840;
  uVar2 = (param_2 & 0x3ff) - 0x2400;
  uVar3 = (ushort)uVar4;
  uVar1 = (ushort)uVar2;
  if (-1 < param_3 << 0x1f) {
    uVar3 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
    uVar1 = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
  }
  *puVar5 = uVar3;
  *param_1 = puVar5 + 2;
  puVar5[1] = uVar1;
  return 1;
}
