// 功能：向运行库提交终止信号，随后进入 0x804ca98 的不返回循环，后面的流刷新实现属于 0x804c450。
// 名称：FUN_0804c440
// 地址：0x804c440
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804c440(void)

{
  FUN_0804c970(6);
                    /* WARNING: Subroutine does not return */
  FUN_0804ca98(1);
}
