// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201f734、FUN_4202cf24，读写参数对象字段。
// 名称：FUN_4201f778
// 地址：0x4201f778
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201f778(undefined1 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_4201f734();
  FUN_4202cf24(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),uVar1,param_2,*param_1
               ,0);
  return;
}
