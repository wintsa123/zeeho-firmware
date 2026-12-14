// 功能：QCA6125 补丁 0x26282，保存输入 +6 至 +8 三个字节，以 0x4f9 通知首字节变化，随后触发 0x261c0 生成完整报告。
// 名称：FUN_000eb902
// 地址：0xeb902
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x26282 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eb902(int param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_c [4];

  puVar2 = _DAT_0002648c;
  auStack_c[0] = *(undefined1 *)(param_1 + 6);
  *_DAT_0002648c = *(undefined1 *)(param_1 + 7);
  puVar2[1] = *(undefined1 *)(param_1 + 8);
  puVar1 = _DAT_00026488;
  *(undefined1 *)(_DAT_00026430 + 7) = auStack_c[0];
  (*(code *)*puVar1)(_DAT_00026490,2,3,auStack_c,1);
  FUN_000eb840();
  return;
}
