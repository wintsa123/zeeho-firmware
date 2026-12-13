// 功能：功能未能确认；检查条件 param_5 != 0。
// 名称：FUN_0000c828
// 地址：0xc828
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000c828(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined8 local_10;

  local_10 = *(double *)(param_1 + 0x38) + (double)CONCAT44(param_4,param_3);
  if (param_5 != 0) {
    local_10 = -local_10;
  }
  FUN_0000c788(param_1,param_2,(undefined4)local_10,local_10._4_4_);
  return;
}
