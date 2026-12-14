// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_get_next_error_library、ERR_put_error、ERR_add_error_data，使用字符串 "e_chil.c"，并访问全局量 DAT_0001c66c，根据条件分支处理。
// 名称：FUN_00011be4
// 地址：0x11be4
// 组件：libchil.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011be4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *local_418;
  undefined4 local_414;
  undefined1 auStack_410 [1028];

  local_418 = auStack_410;
  local_414 = 0x400;
  if (DAT_0001c66c == 0) {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x6c,0x6a,"e_chil.c",0x475);
    return 0;
  }
  iVar1 = (*DAT_0001c690)(DAT_0001c66c,param_1,param_2,&local_418);
  if (-1 < iVar1) {
    return 1;
  }
  if (iVar1 == -2) {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x6c,0x70,"e_chil.c",0x480);
  }
  else {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x6c,0x6f,"e_chil.c",0x482);
  }
  ERR_add_error_data(1,local_418);
  return 0;
}
