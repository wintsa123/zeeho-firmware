// 功能：QCA6125 补丁 0x52938，按第二参数 +0x2b6 的低两位在回调查询和对齐的输入字段之间选值，逐字节写出四字节结果。
// 名称：FUN_00117fb8
// 地址：0x117fb8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x52938 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00117fb8(int param_1,int param_2)

{
  undefined4 uStack_8;

  uStack_8 = 0;
  if (((*(byte *)(param_2 + 0x2b6) & 1) == 0) ||
     (-1 < (int)((uint)*(byte *)(param_2 + 0x2b6) << 0x1e))) {
    if (param_1 != 0) {
      uStack_8 = *(undefined4 *)((*(ushort *)(_DAT_00052b50 + 0x1e) + 3 & 0xfffffffc) + param_1);
    }
  }
  else {
    uStack_8 = (*(code *)*_DAT_00052b4c)(param_2);
  }
  return uStack_8;
}
