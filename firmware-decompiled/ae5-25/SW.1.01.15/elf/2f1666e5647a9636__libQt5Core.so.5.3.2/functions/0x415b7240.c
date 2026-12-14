// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415b721a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415b7240
// 地址：0x415b7240
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415b7240(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[2] = 0x80000000;
    param_1[6] = 0x80000000;
    param_1[4] = 0;
  }
  else {
    FUN_415b721a();
  }
  return param_1;
}
