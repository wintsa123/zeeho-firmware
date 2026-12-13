// 功能：读取第 13 项备份寄存器，返回暂存半字，当前正文未见读取状态检查。
// 名称：FUN_08049528
// 地址：0x8049528
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined2 FUN_08049528(void)

{
  undefined2 local_a [3];

  local_a[0] = 0;
  FUN_0803d080(0xd,local_a);
  return local_a[0];
}
