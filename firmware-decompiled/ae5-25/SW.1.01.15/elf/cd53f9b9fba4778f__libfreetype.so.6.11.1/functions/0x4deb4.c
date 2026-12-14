// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004cff4、FUN_0004ddfc，读写参数对象字段。
// 名称：FUN_0004deb4
// 地址：0x4deb4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004deb4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0004cff4(param_1,*(undefined4 *)(param_1 + 8));
  FUN_0004ddfc(iVar1,*(undefined4 *)(iVar1 + 8),param_2,param_3,param_4);
  return;
}
