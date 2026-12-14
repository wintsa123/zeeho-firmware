// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00039208，根据条件分支处理，使用常量 0x3f7d70a4、0x3c23d70a，返回处理结果。
// 名称：FUN_00011780
// 地址：0x11780
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011780(void)

{
  undefined4 uVar1;

  uVar1 = 0x3f7d70a4;
  if (DAT_00039208 != 0) {
    uVar1 = 0x3c23d70a;
  }
  return uVar1;
}
