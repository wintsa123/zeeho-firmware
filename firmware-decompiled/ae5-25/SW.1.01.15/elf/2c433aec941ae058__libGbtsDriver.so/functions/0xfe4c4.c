// 功能：QCA6125 补丁 0x38e44，仅当所指对象 +0xcc 的类型不为 0x13 时调用 0x3dfda。
// 名称：FUN_000fe4c4
// 地址：0xfe4c4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x38e44 独立重导。正文中的绝对地址按内层镜像解释。
void FUN_000fe4c4(int *param_1)

{
  if (*(char *)(*param_1 + 0xcc) != '\x13') {
    FUN_0010365a();
  }
  return;
}
