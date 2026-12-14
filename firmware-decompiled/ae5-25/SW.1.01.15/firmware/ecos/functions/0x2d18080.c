// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0、FUN_ram_02e6869e，使用字符串 "monflg 0x%x "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d18080
// 地址：0x2d18080
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d18080(int param_1)

{
  int unaff_gp;
  undefined4 local_14;

  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 6,&local_14);
  FUN_ram_02e6869e("monflg 0x%x\n",local_14);
  *(undefined4 *)(unaff_gp + -0x1defc) = local_14;
  return 0;
}
