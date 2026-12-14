// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41574f1c，操作全局量 DAT_4178d6fc，根据条件分支处理，返回处理结果。
// 名称：FUN_41574fa4
// 地址：0x41574fa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41574fa4(void)

{
  undefined4 uVar1;

  if (DAT_4178d6fc < -1) {
    return 0;
  }
  uVar1 = FUN_41574f1c();
  return uVar1;
}
