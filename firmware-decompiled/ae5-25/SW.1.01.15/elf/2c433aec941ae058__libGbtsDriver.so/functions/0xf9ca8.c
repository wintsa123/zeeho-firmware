// 功能：QCA6125 补丁 0x34628，通过 0x1497c 槽读取配置字节，以初始值 1 合并低位和位 3 对应的掩码 2、4。
// 名称：FUN_000f9ca8
// 地址：0xf9ca8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x34628 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000f9ca8(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  puVar1 = _DAT_00034a28;
  uVar3 = 1;
  iVar2 = (*(code *)*_DAT_00034a28)();
  if ((*(byte *)(iVar2 + 1) & 1) != 0) {
    uVar3 = 3;
  }
  iVar2 = (*(code *)*puVar1)();
  if ((int)((uint)*(byte *)(iVar2 + 1) << 0x1c) < 0) {
    uVar3 = uVar3 | 4;
  }
  return uVar3;
}
