// 功能：QCA6125 补丁 0x4209a，将 +0x26c 的低 15 位翻倍后传给 0x15b00 槽，换算计数并以 0x8015 提交 16 字节报告。
// 名称：FUN_0010771a
// 地址：0x10771a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4209a 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0010771a(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int extraout_r1;
  uint extraout_r1_00;

  (*(code *)*_DAT_00042300)
            (*(undefined4 *)(param_1 + 0xf8),(*(ushort *)(param_1 + 0x26c) & 0x7fff) << 1);
  uVar2 = FUN_001173a6(param_1,param_3);
  func_0x00055404(uVar2 >> 2,param_2);
  puVar1 = _DAT_00042308;
  *_DAT_00042308 = param_3;
  puVar1[2] = param_4;
  puVar1[1] = param_2 - extraout_r1;
  func_0x00055404((param_2 - extraout_r1) + param_4,param_2);
  puVar1[3] = extraout_r1_00;
  (*(code *)*_DAT_00042310)(_DAT_0004230c,1,0,puVar1,0x10,0x2d4,0);
  return extraout_r1_00 & 0xffff;
}
