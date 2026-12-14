// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000d2ec、ogg_stream_packetin、free，返回处理结果。
// 名称：FUN_0000d798
// 地址：0xd798
// 组件：speexenc
// 反编译器：Ghidra 12.2

undefined4 FUN_0000d798(undefined4 param_1,undefined4 param_2)

{
  void *local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  void *local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  local_30 = param_2;
  local_2c = param_1;
  FUN_0000d2ec(&local_50,param_2);
  local_28 = local_50;
  uStack_24 = uStack_4c;
  uStack_20 = uStack_48;
  uStack_1c = uStack_44;
  local_18 = local_40;
  uStack_14 = uStack_3c;
  uStack_10 = uStack_38;
  uStack_c = uStack_34;
  ogg_stream_packetin(local_2c,&local_28);
  free(local_28);
  return 0;
}
