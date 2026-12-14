// 功能：实现 halbtc8821c2ant_table：处理相关业务逻辑；调用 snprintf、printk、FUN_0010b722，使用字符串 "[BTCoex], ********** Table-%d ********** "，按多分支选择处理路径，读写参数对象字段。
// 名称：halbtc8821c2ant_table
// 地址：0x10d742
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtc8821c2ant_table(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  *(char *)(param_1 + 0x4d3) = (char)param_3;
  if (*(char *)(param_1 + 0x4d8) == '\0') {
    uVar1 = 0x13;
    uVar2 = 0xffffff;
  }
  else {
    uVar1 = 0x1b;
    uVar2 = 0xf0ffffff;
  }
  snprintf(gl_btc_trace_buf,100,"[BTCoex], ********** Table-%d **********\n",param_3);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  switch(param_3) {
  case 0:
    FUN_0010b722(param_1,param_2,0xffffffff,0xffffffff,uVar2,uVar1);
    break;
  case 1:
    FUN_0010b722(param_1,param_2,0x55555555,0xfafafafa,uVar2,uVar1);
    break;
  case 2:
    FUN_0010b722(param_1,param_2,0x5a5a5a5a,0x5a5a5a5a,uVar2,uVar1);
    break;
  case 3:
    FUN_0010b722(param_1,param_2,0x66555555,0x6a5a5a5a,uVar2,uVar1);
    break;
  case 4:
    FUN_0010b722(param_1,param_2,0xffff55ff,0xfafafafa,uVar2,uVar1);
    break;
  case 5:
    FUN_0010b722(param_1,param_2,0x55555555,0x55555555,uVar2,uVar1);
    break;
  case 6:
    FUN_0010b722(param_1,param_2,0xaaffffaa,0x5afa5afa,uVar2,uVar1);
    break;
  case 7:
    FUN_0010b722(param_1,param_2,0xaaffffaa,0xfafafafa,uVar2,uVar1);
    break;
  case 8:
    FUN_0010b722(param_1,param_2,0xffff55ff,0xfafafafa,uVar2,uVar1);
    break;
  case 9:
    FUN_0010b722(param_1,param_2,0x5a5a5a5a,0xaaaa5aaa,uVar2,uVar1);
    break;
  case 10:
    FUN_0010b722(param_1,param_2,0xaaaaaaaa,0xaaaaaaaa,uVar2,uVar1);
    break;
  case 0xb:
    FUN_0010b722(param_1,param_2,0xffffffff,0xfafafafa,uVar2,uVar1);
    break;
  case 0xc:
    FUN_0010b722(param_1,param_2,0xffff55ff,0x5afa5afa,uVar2,uVar1);
    break;
  case 0xe:
    FUN_0010b722(param_1,param_2,0xffff55ff,0xaaaaaaaa,uVar2,uVar1);
    break;
  case 0xf:
    FUN_0010b722(param_1,param_2,0x66555555,0xaaaaaaaa,uVar2,uVar1);
    break;
  case 0x12:
    FUN_0010b722(param_1,param_2,0xffff55ff,0xffff55ff,uVar2,uVar1);
  }
  return;
}
