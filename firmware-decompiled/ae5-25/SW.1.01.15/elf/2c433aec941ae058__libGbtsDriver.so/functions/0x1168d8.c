// 功能：QCA6125 补丁 0x51258，提取共享信道图，以 0x153f0 槽生成可用编号数组，再调用 0x39488 统计并保存可用信道数。
// 名称：FUN_001168d8
// 地址：0x1168d8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x51258 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001168d8(void)

{
  int iVar1;
  undefined1 uVar2;

  func_0x00055494(_DAT_00051574,_DAT_00051570);
  iVar1 = _DAT_00051578;
  (*(code *)*_DAT_00051580)(_DAT_0005157c,_DAT_00051578 + 7);
  uVar2 = FUN_000feb08(iVar1 + 7);
  *(undefined1 *)(_DAT_00051584 + 0x11) = uVar2;
  return;
}
