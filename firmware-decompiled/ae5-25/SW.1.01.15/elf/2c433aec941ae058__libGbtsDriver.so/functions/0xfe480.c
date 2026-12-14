// 功能：QCA6125 补丁 0x38e00，将下级对象 +0x26e 的值同步到 +0x170，清除 +0x1e0 的掩码 8，并按条件更新共享标志。
// 名称：FUN_000fe480
// 地址：0xfe480
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x38e00 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000fe480(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *(short *)(iVar1 + 0x170) = *(short *)(iVar1 + 0x26e);
  *(ushort *)(iVar1 + 0x1e0) = *(ushort *)(iVar1 + 0x1e0) & 0xfff7;
  if (*(short *)(iVar1 + 0x26e) != 0) {
    (*(code *)*_DAT_0003918c)();
    (*(code *)*_DAT_00039190)();
  }
  FUN_001035c6(iVar1,0);
  *(byte *)(_DAT_00039194 + 0x12) = *(byte *)(_DAT_00039194 + 0x12) & 0xfe;
  return;
}
