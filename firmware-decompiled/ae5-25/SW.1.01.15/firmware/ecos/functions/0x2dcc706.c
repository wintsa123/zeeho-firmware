// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1fd70、0x4e8、0x4d0，返回处理结果。
// 名称：FUN_ram_02dcc706
// 地址：0x2dcc706
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc706(int param_1)

{
  int unaff_gp;

  if ((param_1 == *(int *)(unaff_gp + -0x1fd70)) && (*(char *)(unaff_gp + -0x4e8) != '\0')) {
    return *(undefined4 *)(unaff_gp + -0x4d0);
  }
  if ((param_1 == *(int *)(unaff_gp + -0x1fd74)) && (*(char *)(unaff_gp + -0xa48) != '\0')) {
    return *(undefined4 *)(unaff_gp + -0xa30);
  }
  return 0xffffffff;
}
