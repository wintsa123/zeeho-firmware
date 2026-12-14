// 功能：QCA6125 补丁 0x3dfda，检查 0x1fc 的 +1 字节最高位，申请类型 0x10 的三字节记录，写入对象编号与零值并提交。
// 名称：FUN_0010365a
// 地址：0x10365a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3dfda 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010365a(int param_1)

{
  undefined1 uVar1;
  int aiStack_c [2];

  uVar1 = *(undefined1 *)(param_1 + 0x1f2);
  if ((int)((uint)*(byte *)(_DAT_0003e0f0 + 1) << 0x18) < 0) {
    (*(code *)*_DAT_0003e0f4)(0x10,3,aiStack_c);
    if (aiStack_c[0] != 0) {
      *(undefined1 *)(aiStack_c[0] + 3) = uVar1;
      *(undefined1 *)(aiStack_c[0] + 4) = 0;
      (*(code *)*_DAT_0003e0f8)();
      return 1;
    }
  }
  return 0;
}
