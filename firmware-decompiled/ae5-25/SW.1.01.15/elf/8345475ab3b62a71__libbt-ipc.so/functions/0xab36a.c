// 功能：BW2231 内嵌 QCA 补丁 0x22bf6，配置状态为 1 时先处理 0x28c0 记录，再将 0x2894、输入和零提交到下一回调。
// 名称：FUN_000ab36a
// 地址：0xab36a
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x22bf6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ab36a(undefined4 param_1)

{
  if (*(char *)(_DAT_00022ca0 + 3) == '\x01') {
    (*(code *)*_DAT_00022ca8)(_DAT_00022ca4);
  }
  (*(code *)*_DAT_00022cb0)(_DAT_00022cac,param_1,0);
  return;
}
