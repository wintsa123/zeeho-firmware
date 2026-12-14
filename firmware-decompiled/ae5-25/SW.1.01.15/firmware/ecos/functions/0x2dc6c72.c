// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc919e，读写参数对象字段。
// 名称：FUN_ram_02dc6c72
// 地址：0x2dc6c72
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc6c72(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0xad8) = 0;
  *(undefined4 *)(unaff_gp + -0xae0) = 0;
  *(undefined4 *)(unaff_gp + -0xadc) = 0;
  *(undefined4 *)(unaff_gp + -0xaf0) = 0;
  *(undefined4 *)(unaff_gp + -0xae8) = param_1;
  *(undefined4 *)(unaff_gp + -0xaec) = param_2;
  *(undefined4 *)(unaff_gp + -0x1fd80) = param_3;
  *(undefined4 *)(unaff_gp + -0x1fd84) = param_4;
  FUN_ram_02dc919e(2,1,param_1,param_2);
  return;
}
