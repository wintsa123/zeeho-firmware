// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014a78，读写参数对象字段。
// 名称：FUN_00016b60
// 地址：0x16b60
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_00016b60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x90))();
  FUN_00014a78(param_1,*(undefined4 *)(param_1 + 0x90),param_2,param_3,uVar1,param_2,param_4,
               *(char *)(param_1 + 0x1e4) == '\0');
  return;
}
