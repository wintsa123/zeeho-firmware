// 功能：保留调用方的退出状态进入 0x9f18a，后续 0x9ea0c 是单独的系统调用包装。
// 名称：FUN_0009ea06
// 地址：0x9ea06
// 组件：busybox
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

void FUN_0009ea06(int status)
{
  FUN_0009f18a(status);
}
