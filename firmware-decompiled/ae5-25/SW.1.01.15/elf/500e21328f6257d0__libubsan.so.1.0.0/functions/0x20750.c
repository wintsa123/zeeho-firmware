// 功能：功能未能确认；函数体调用了 FUN_000203a0。
// 名称：FUN_00020750
// 地址：0x20750
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00020750(void)

{
  undefined4 local_10;
  undefined1 auStack_c [8];

  FUN_000203a0("/proc/self/cmdline",&local_10);
  FUN_000203a0("/proc/self/environ",auStack_c);
  return local_10;
}
