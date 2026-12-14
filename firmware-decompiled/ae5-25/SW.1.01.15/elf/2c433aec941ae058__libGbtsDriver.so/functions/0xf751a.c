// 功能：QCA6125 补丁 0x31e9a，经 0x11774 槽取记录，若为空则递增计数并用 0x721 报告，再触发 0x20000 通知。
// 名称：FUN_000f751a
// 地址：0xf751a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x31e9a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000f751a(void)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = (*(code *)*_DAT_00032254)(_DAT_00032268,0);
  puVar1 = _DAT_0003225c;
  if (iVar2 == 0) {
    *(int *)(_DAT_00032258 + 4) = *(int *)(_DAT_00032258 + 4) + 1;
    (*(code *)*puVar1)(_DAT_00032270,0,3,_DAT_0003226c,4,0x75,0);
    (*(code *)*_DAT_00032264)(*_DAT_00032260,0x20000);
  }
  return iVar2;
}
