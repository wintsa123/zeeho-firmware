// 功能：QCA6125 补丁 0x232a8，将输入字段打包为 12 字节记录，以编号 0x912 提交后发出 0x20000 通知。
// 名称：FUN_000e8928
// 地址：0xe8928
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x232a8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e8928(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  undefined1 uStack_b;

  uStack_14 = param_3;
  uStack_10 = param_4;
  uStack_c = param_1;
  uStack_b = param_2;
  (*(code *)*_DAT_000236b0)(_DAT_000236ac,0,0,&uStack_14,0xc,0xea,0);
  (*(code *)*_DAT_000236b8)(*_DAT_000236b4,0x20000);
  return;
}
