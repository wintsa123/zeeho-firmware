// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001f66c、snprintf，使用字符串 "option \'%c\' requires an argument"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f73c
// 地址：0x1f73c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f73c(int param_1,uchar param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0001f66c(param_1,param_3,param_3 + 4,param_4,param_4);
  if (iVar1 == 0) {
    snprintf((char *)(param_1 + 0x90),0x80,"option \'%c\' requires an argument",param_2);
    uVar2 = 0xbebbb1b7;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
