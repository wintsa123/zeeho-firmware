// 功能：BW2231 内嵌 QCA 补丁 0x23544，根据关联记录的低位在默认长度 0x148 和计算长度间选择，换算后按 28 位回绕范围进行时间比较。
// 名称：FUN_000abcb8
// 地址：0xabcb8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x23544 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000abcb8(int param_1)

{
  int iVar1;
  int iStack_18;
  ushort uStack_14;
  undefined6 uStack_10;

  if ((**(byte **)(param_1 + 0x30) & 1) == 0) {
    iVar1 = 0x148;
  }
  else {
    iVar1 = (uint)*(ushort *)(*(byte **)(param_1 + 0x30) + 0xc) * 8 + 0x70;
  }
  uStack_10 = func_0x00027280((iVar1 + 0x15e) * 0x10,_DAT_000238bc);
  (*(code *)*_DAT_000238c0)();
  (*(code *)*_DAT_000238c4)(&iStack_18,&uStack_10);
  if (*_DAT_000238c8 == iStack_18) {
    if (uStack_14 <= *(ushort *)(_DAT_000238c8 + 1)) {
      return 1;
    }
  }
  else if ((*_DAT_000238c8 - iStack_18 & 0xfffffffU) <= _DAT_000238cc) {
    return 1;
  }
  return 0;
}
