// 功能：BW2231 内嵌 QCA 补丁 0x261fe，第二参数为 1 时换算 3200 与输入字段的比值，将结果限制在 10 至 65535 并同步到两个半字。
// 名称：FUN_000ae972
// 地址：0xae972
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x261fe 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ae972(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  if (param_2 != 1) {
    return;
  }
  uVar2 = func_0x00027280(0xc80,*(undefined2 *)(param_1 + 8));
  iVar1 = _DAT_000263f8;
  if ((_DAT_000263f4 < uVar2) || (9 < uVar2)) {
    if (_DAT_000263f4 < uVar2) {
      uVar2 = _DAT_000263f4;
    }
  }
  else {
    uVar2 = 10;
  }
  *(short *)(_DAT_000263f8 + 8) = (short)uVar2;
  *(short *)(iVar1 + 6) = (short)uVar2;
  return;
}
