// 功能：QCA6574 补丁 0x1ad08，更新两组控制寄存器，向上下文 +0x41 与 +0x51 分别提交输入，清除状态后调用通知槽。
// 名称：FUN_000da984
// 地址：0xda984
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x1ad08 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000da984(undefined4 param_1)

{
  int *piVar1;
  int iVar2;

  *(undefined4 *)(_DAT_0001af54 + 0x20) = 0xfe;
  iVar2 = _DAT_0001af58;
  *(undefined4 *)(_DAT_0001af58 + 0x20) = 4;
  *(undefined4 *)(iVar2 + 0x20) = 0xfb;
  piVar1 = _DAT_0001af30;
  func_0x00025998(*_DAT_0001af30 + 0x41,param_1);
  func_0x00025998(*piVar1 + 0x51,param_1);
  *(undefined4 *)(_DAT_0001af5c + 8) = 0;
  (*(code *)*_DAT_0001af60)();
  return;
}
