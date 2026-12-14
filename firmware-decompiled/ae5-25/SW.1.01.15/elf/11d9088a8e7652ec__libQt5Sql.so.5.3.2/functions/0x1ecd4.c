// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ec18，操作全局量 DAT_0003d6c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ecd4
// 地址：0x1ecd4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ecd4(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  *param_1 = 1;
  param_1[1] = param_2;
  if (param_2 == 0) {
    uVar1 = 0;
    if (-2 < DAT_0003d6c0) {
      uVar1 = FUN_0001ec18();
    }
    param_1[1] = uVar1;
  }
  return param_1;
}
