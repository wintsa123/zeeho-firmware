// 功能：实现 dfb_back_to_front_copy_stereo：复制、移动或整理数据；调用 FUN_00077038，根据条件分支处理。
// 名称：dfb_back_to_front_copy_stereo
// 地址：0x77750
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_back_to_front_copy_stereo
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  if (param_2 << 0x1f < 0) {
    FUN_00077038(param_1,1,param_3,param_5);
  }
  if (param_2 << 0x1e < 0) {
    FUN_00077038(param_1,2,param_4,param_5);
    return;
  }
  return;
}
