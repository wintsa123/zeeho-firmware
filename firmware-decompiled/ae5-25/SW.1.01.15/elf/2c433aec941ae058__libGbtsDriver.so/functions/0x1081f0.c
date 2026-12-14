// 功能：QCA6125 补丁 0x42b70，初始化三字段输出为 0xff、0、0，按消息标志和全局模式选择结果码及后续回调。
// 名称：FUN_001081f0
// 地址：0x1081f0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x42b70 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001081f0(int param_1,int *param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  byte bVar2;

  param_3[2] = 0;
  param_3[1] = 0;
  *param_3 = 0xff;
  puVar1 = _DAT_00042d2c;
  bVar2 = *(byte *)(*param_2 + 2) & 1;
  if ((*(ushort *)(_DAT_00042d28 + 0x1a) & 1) != 0) {
    param_3[2] = 0x24;
    (*(code *)*puVar1)(param_1,bVar2,0xc);
    return;
  }
  if ((*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') || (*(char *)(*param_2 + 4) != '\0')) {
    func_0x00056034(param_1,param_2);
    return;
  }
  param_3[2] = 0x1e;
  (*(code *)*puVar1)(param_1,bVar2,0xc);
  return;
}
