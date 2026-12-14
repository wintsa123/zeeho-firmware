// 功能：QCA6125 补丁 0x48abc，检查处理前后 +0x290 的位 2 是否由 1 变 0，结合 +0x170 值更新 +0x108 标志并通知 0x100。
// 名称：FUN_0010e13c
// 地址：0x10e13c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x48abc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010e13c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if ((((int)((uint)*(byte *)(param_1 + 0x290) << 0x1d) < 0) &&
      (func_0x000562b0(param_1), -1 < (int)((uint)*(byte *)(param_1 + 0x290) << 0x1d))) &&
     (*(short *)(param_1 + 0x170) != 0)) {
    *(ushort *)(param_1 + 0x108) = *(ushort *)(param_1 + 0x108) | 0x80;
    uVar2 = (*(code *)*_DAT_00048cc8)();
    *(undefined4 *)(param_1 + 0x168) = uVar2;
    *(ushort *)(param_1 + 0x1e0) = *(ushort *)(param_1 + 0x1e0) & 0xffd7;
    puVar1 = _DAT_00048cd4;
    if (((*_DAT_00048ccc == '\0') || ((int)((uint)*(ushort *)(param_1 + 0x108) << 0x18) < 0)) &&
       (*(short *)(param_1 + 0x170) != 0)) {
      *(ushort *)(param_1 + 0x108) = *(ushort *)(param_1 + 0x108) & 0xff7f;
      (*(code *)*puVar1)(*_DAT_00048cd0,0x100);
    }
  }
  return;
}
