// 功能：从备份寄存器索引 17、18 读取两半并恢复 32 位故障现场值。
// 名称：FUN_0804906a
// 地址：0x804906a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0804906a(void)

{
  undefined4 local_c;

  FUN_0803d080(0x11,&local_c);
  FUN_0803d080(0x12,(int)&local_c + 2);
  return local_c;
}
