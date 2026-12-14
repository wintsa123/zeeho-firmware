// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549ba2、FUN_415498a6、FUN_415496cc、FUN_415492fe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41546ea4
// 地址：0x41546ea4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41546ea4(int param_1)

{
  FUN_41549ba2(param_1 + 0x18,1);
  FUN_415498a6(param_1 + 0xc);
  FUN_415496cc(param_1 + 4);
  if (param_1 != 0) {
    FUN_415492fe(param_1);
  }
  return 0;
}
