// 功能：功能未能确认；通过 unaff_gp + -0x2554 处的函数指针间接调用。
// 名称：FUN_ram_02d6b074
// 地址：0x2d6b074
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6b074(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_gp;

  if ((*(code **)(unaff_gp + -0x2554) == (code *)0x0) || (param_3 == 0)) {
    FUN_ram_02e6ac52("[fn_name]:[%s], [line]: %d, null function pointer\n",
                     "VCD_Exe_CallbackFunction",0x41);
  }
  else {
    (**(code **)(unaff_gp + -0x2554))();
  }
  return 0;
}
