// 功能：QCA6125 补丁 0x2b9c0，按索引取表值并乘以配置因子，通过 0x10ee4 槽处理，将寄存器 +0x38、+0x3c 结果回填给调用方。
// 名称：FUN_000f1040
// 地址：0xf1040
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2b9c0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f1040(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uStack_10;
  ushort uStack_c;

  (*(code *)*_DAT_0002bd08)
            ((uint)*(byte *)(_DAT_0002bd04 + param_1) * (*(byte *)(_DAT_0002bd00 + 1) + 3) * 0x10,
             &uStack_10);
  iVar1 = _DAT_0002bd0c;
  *(undefined4 *)(_DAT_0002bd0c + 0x38) = uStack_10;
  *(uint *)(iVar1 + 0x3c) = (uint)uStack_c;
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x2c) = _DAT_0002bd10;
  *param_3 = *(undefined4 *)(iVar1 + 0x38);
  *(short *)(param_3 + 1) = (short)*(undefined4 *)(iVar1 + 0x3c);
  return;
}
