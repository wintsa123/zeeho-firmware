// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc91aa，读写参数对象字段。
// 名称：FUN_ram_02dc6cb0
// 地址：0x2dc6cb0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc6cb0(void)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0xaf0) = 0;
  *(undefined4 *)(unaff_gp + -0x1fd80) = 1;
  *(undefined4 *)(unaff_gp + -0x1fd84) = 1;
  FUN_ram_02dc91aa();
  return;
}
