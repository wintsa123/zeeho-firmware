// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_bprintf、FUN_0008d5c4，操作全局量 DAT_00401574，根据条件分支处理。
// 名称：FUN_0008d680
// 地址：0x8d680
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_0008d680(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  av_bprintf(param_2,&DAT_00401574);
  if ((uint)param_2[1] < (uint)param_2[2]) {
    uVar1 = FUN_0008d5c4(param_1,*param_2,param_3,param_4,0);
  }
  else {
    uVar1 = 0xfffffff4;
  }
  return uVar1;
}
