// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1cb40、0x1cb50、0x1cb44。
// 名称：FUN_ram_02da8e56
// 地址：0x2da8e56
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da8e56(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x1cb40) = param_1;
  *(undefined1 *)(unaff_gp + 0x1cb50) = 0;
  *(undefined4 *)(unaff_gp + 0x1cb44) = param_2;
  *(undefined4 *)(unaff_gp + 0x1cb48) = param_3;
  *(undefined4 *)(unaff_gp + 0x1cb4c) = param_4;
  *(undefined4 *)(unaff_gp + 0x1cb54) = 0;
  *(undefined4 *)(unaff_gp + 0x1cb58) = param_2;
  return;
}
