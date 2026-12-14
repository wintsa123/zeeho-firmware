// 功能：QCA6125 补丁 0x32530，读取六字节时间数据并截取 28 位计数，换算后累加配置偏移，包含低字进位。
// 名称：FUN_000f7bb0
// 地址：0xf7bb0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x32530 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_000f7bb0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  uint uStack_20;
  ushort uStack_1c;
  int iStack_18;

  iVar4 = *_DAT_0003277c;
  iStack_18 = iVar4;
  (*(code *)*_DAT_00032780)(&uStack_20,6);
  lVar5 = func_0x00055b3c(uStack_20 & 0xffffff | (uStack_20 >> 0x18 & 0xf) << 0x18,0,_DAT_00032784,0
                         );
  uVar2 = (uint)(lVar5 + (ulonglong)uStack_1c >> 0x20);
  uVar1 = (uint)(lVar5 + (ulonglong)uStack_1c) >> 4 | uVar2 * 0x10000000;
  uVar3 = *(uint *)(_DAT_00032760 + 0x1c);
  if (iStack_18 != iVar4) {
    func_0x00055410();
  }
  return CONCAT44((uVar2 >> 4) + (uint)CARRY4(uVar1,uVar3),uVar1 + uVar3);
}
