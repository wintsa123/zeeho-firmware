// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f200，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f488
// 地址：0x1f488
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_0001f488(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0001f200(param_1,".",param_3,param_4,param_4);
  FUN_0001f200(param_1 + 0x18,".");
  *(undefined4 *)(param_1 + 0x30) = 0xb;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return param_1;
}
