// 功能：QCA1023 补丁 0x1a384，暂时清除 0x2948 记录 +2 字节，调用中间处理后恢复原值，再转到收尾处理。
// 名称：FUN_000cd720
// 地址：0xcd720
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x1a384 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000cd720(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;

  func_0x000258f0();
  iVar2 = _DAT_0001a72c;
  uVar1 = *(undefined1 *)(_DAT_0001a72c + 2);
  *(undefined1 *)(_DAT_0001a72c + 2) = 0;
  func_0x000258fc(param_1);
  *(undefined1 *)(iVar2 + 2) = uVar1;
  func_0x00025908();
  return;
}
