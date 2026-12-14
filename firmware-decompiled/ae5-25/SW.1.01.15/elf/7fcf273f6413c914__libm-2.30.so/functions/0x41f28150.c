// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41f3f8cc、FUN_41f3e154，返回处理结果。
// 名称：FUN_41f28150
// 地址：0x41f28150
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41f28150(void)

{
  undefined4 local_b8 [3];
  undefined1 auStack_ac [164];

  FUN_41f3f8cc(auStack_ac,0x20);
  FUN_41f3e154(auStack_ac,local_b8,0x20);
  return local_b8[0];
}
