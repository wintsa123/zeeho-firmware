// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000150aa、FUN_000153c0，根据条件分支处理，返回处理结果。
// 名称：FUN_00015598
// 地址：0x15598
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015598(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_000150aa(*param_1);
  if (iVar1 == 0) {
    FUN_000153c0(*param_1);
  }
  return param_1;
}
