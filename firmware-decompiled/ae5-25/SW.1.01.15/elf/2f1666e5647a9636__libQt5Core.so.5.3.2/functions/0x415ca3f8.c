// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415ca37c，操作全局量 DAT_4178dd94，根据条件分支处理，返回处理结果。
// 名称：FUN_415ca3f8
// 地址：0x415ca3f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415ca3f8(void)

{
  undefined4 uVar1;

  if (DAT_4178dd94 < -1) {
    return 0;
  }
  uVar1 = FUN_415ca37c();
  return uVar1;
}
