// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52，使用字符串 "[fn_name]:[%s], [line]: %d, invalid input nul…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4a450
// 地址：0x2d4a450
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4a450(undefined4 param_1,int param_2)

{
  int unaff_gp;

  if ((*(code **)(unaff_gp + -0x25ec) == (code *)0x0) || (param_2 == 0)) {
    FUN_ram_02e6ac52("[fn_name]:[%s], [line]: %d, invalid input null pointer\n",
                     "_DI_Exe_CallbackFunction",0x109);
  }
  else {
    (**(code **)(unaff_gp + -0x25ec))();
  }
  return 0;
}
