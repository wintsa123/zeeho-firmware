// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_00016d58、puts，使用字符串 "P2P_SERVICE_DEL %s %s %s"，根据条件分支处理，返回处理结果。
// 名称：FUN_00017e88
// 地址：0x17e88
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00017e88(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  char acStack_1010 [4095];
  undefined1 local_11;

  if (param_2 - 2U < 2) {
    if (param_2 == 3) {
      uVar1 = snprintf(acStack_1010,0x1000,"P2P_SERVICE_DEL %s %s %s",(char *)*param_3,
                       (char *)param_3[1],(char *)param_3[2]);
    }
    else {
      uVar1 = snprintf(acStack_1010,0x1000,"P2P_SERVICE_DEL %s %s",(char *)*param_3,
                       (char *)param_3[1]);
    }
    if (uVar1 < 0x1000) {
      local_11 = 0;
      uVar2 = FUN_00016d58(param_1,acStack_1010,param_4);
      return uVar2;
    }
  }
  else {
    puts("Invalid P2P_SERVICE_DEL command: needs two or three arguments");
  }
  return 0xffffffff;
}
