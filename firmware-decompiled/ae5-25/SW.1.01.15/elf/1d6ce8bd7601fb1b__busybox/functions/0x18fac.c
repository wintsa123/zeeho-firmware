// 功能：从初始栈取 argc 和 argv，向运行库传递主入口及初始化、终结地址。
// 名称：FUN_00018fac
// 地址：0x18fac
// 组件：busybox
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

void FUN_00018fac(uint *initial, uint unused, uint initial_r2)
{
  FUN_00084d68(&LAB_000816dc_1, initial[0], initial + 1, 0x100d5, 0xa00bf, 0, initial_r2);
}
