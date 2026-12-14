// 功能：QCA6125 补丁 0x41328，编号 0x14 且对象 +0xce 为 0x25 时设置 +0x84 的 0x4000 位并通知 0x14e78 槽。
// 名称：FUN_001069a8
// 地址：0x1069a8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x41328 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001069a8(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 == 0x14) {
    if (*(char *)(param_1 + 0xce) == '%') {
      *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x4000;
    }
    (*(code *)*_DAT_00041498)(param_1,0x10);
  }
  else {
    uVar1 = func_0x00055fc8(param_1);
  }
  return uVar1;
}
