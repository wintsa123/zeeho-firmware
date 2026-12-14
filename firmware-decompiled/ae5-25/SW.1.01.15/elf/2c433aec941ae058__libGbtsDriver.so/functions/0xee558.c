// 功能：QCA6125 补丁 0x28ed8，清除 0x5741c 的 +3 字节掩码 2，将 +2 置零，按 0x57578 的 +0x14 更新 28 位到期值。
// 名称：FUN_000ee558
// 地址：0xee558
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x28ed8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ee558(void)

{
  ushort *puVar1;
  int iVar2;

  puVar1 = _DAT_00029270;
  *(byte *)(_DAT_00029270 + 3) = (byte)_DAT_00029270[3] & 0xfd;
  *(undefined1 *)(puVar1 + 2) = 0;
  *(undefined1 *)((int)puVar1 + 5) = 5;
  *puVar1 = *(ushort *)(_DAT_0002926c + 0x14);
  iVar2 = (*(code *)*_DAT_00029278)();
  *(uint *)(_DAT_0002927c + 4) = iVar2 + (uint)*puVar1 & 0xfffffff;
  return;
}
