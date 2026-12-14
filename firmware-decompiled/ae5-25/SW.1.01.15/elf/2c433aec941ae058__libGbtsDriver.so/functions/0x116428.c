// 功能：QCA6125 补丁 0x50da8，从下标 7 逆向查阈值表，将配置字段或默认值 20 与各半字阈值比较。
// 名称：FUN_00116428
// 地址：0x116428
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x50da8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00116428(void)

{
  uint uVar1;
  ushort uVar2;

  uVar1 = 7;
  do {
    uVar2 = (ushort)*(byte *)(_DAT_000510d0 + 0x210);
    if ((*(byte *)(_DAT_000510d0 + 0xf) & 1) == 0) {
      uVar2 = 0x14;
    }
  } while ((*(ushort *)(_DAT_000510d4 + uVar1 * 2) < uVar2) &&
          (uVar1 = uVar1 - 1 & 0xff, uVar1 != 0));
  return;
}
