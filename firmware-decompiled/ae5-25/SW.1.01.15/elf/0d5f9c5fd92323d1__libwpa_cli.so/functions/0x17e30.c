// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_00016d58、puts、arguments，使用字符串 "WFD_SUBELEM_SET %s %s"，根据条件分支处理，返回处理结果。
// 名称：FUN_00017e30
// 地址：0x17e30
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00017e30(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  char *param4;
  char acStack_74 [99];
  undefined1 local_11;

  if (param_2 - 1U < 2) {
    if (param_2 == 2) {
      param4 = (char *)param_3[1];
    }
    else {
      param4 = "";
    }
    uVar1 = snprintf(acStack_74,100,"WFD_SUBELEM_SET %s %s",(char *)*param_3,param4);
    if (uVar1 < 100) {
      local_11 = 0;
      uVar2 = FUN_00016d58(param_1,acStack_74,param_4);
      return uVar2;
    }
  }
  else {
    puts("Invalid WFD_SUBELEM_SET command: needs one or two arguments (subelem, hexdump)");
  }
  return 0xffffffff;
}
