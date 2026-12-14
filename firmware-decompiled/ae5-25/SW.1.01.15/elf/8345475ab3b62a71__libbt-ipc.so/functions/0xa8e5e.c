// 功能：BW2231 内嵌 QCA 补丁 0x206ea，按对象 +0xad 的字节编号，将回调返回值写入四字节步长的表项，再转交对象。
// 名称：FUN_000a8e5e
// 地址：0xa8e5e
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x206ea 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a8e5e(int param_1)

{
  undefined4 uVar1;

  uVar1 = (*(code *)*_DAT_00020900)();
  *(undefined4 *)(_DAT_00020904 + (uint)*(byte *)(param_1 + 0xad) * 4) = uVar1;
  func_0x0002773c(param_1);
  return;
}
