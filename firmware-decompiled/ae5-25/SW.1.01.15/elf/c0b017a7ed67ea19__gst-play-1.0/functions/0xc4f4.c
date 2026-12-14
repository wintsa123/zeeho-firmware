// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_return_if_fail_warning、gst_element_query_position、FUN_0000c59c，使用字符串 "play_set_rate_and_trick_mode"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000c4f4
// 地址：0xc4f4
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0000c4f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined8 local_10;

  local_10 = 0xffffffffffffffff;
  if ((double)CONCAT44(param_4,param_3) == 0.0) {
    g_return_if_fail_warning(0,"play_set_rate_and_trick_mode","rate != 0");
    uVar2 = 0;
  }
  else {
    iVar1 = gst_element_query_position(*(undefined4 *)(param_1 + 0xc),3,&local_10);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0000c59c(param_1,param_5,(undefined4)local_10,local_10._4_4_,param_3,param_4,
                           param_5);
    }
  }
  return uVar2;
}
