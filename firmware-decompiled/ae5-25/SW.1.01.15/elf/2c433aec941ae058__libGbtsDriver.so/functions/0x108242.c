// 功能：QCA6125 补丁 0x42bc2，预设输出为 0xff 和两个零值，按使能位选择调用原处理或设置 0x24 并发出 0x2b 通知。
// 名称：FUN_00108242
// 地址：0x108242
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x42bc2 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00108242(undefined4 param_1,int *param_2,undefined1 *param_3)

{
  byte bVar1;
  undefined4 *puVar2;

  param_3[2] = 0;
  param_3[1] = 0;
  *param_3 = 0xff;
  puVar2 = _DAT_00042d30;
  bVar1 = *(byte *)(*param_2 + 2);
  if ((*(ushort *)(_DAT_00042d28 + 0x1a) & 1) == 0) {
    func_0x00056040();
    return;
  }
  param_3[2] = 0x24;
  (*(code *)*puVar2)(param_1,bVar1 & 1,0x2b);
  return;
}
