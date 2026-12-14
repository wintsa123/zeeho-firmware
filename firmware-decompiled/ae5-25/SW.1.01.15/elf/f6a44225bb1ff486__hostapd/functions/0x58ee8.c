// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00070728、FUN_00033dac、free、FUN_00033632，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00058ee8
// 地址：0x58ee8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00058ee8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  if (param_2 == 0) {
    return;
  }
  if ((*(int *)(param_2 + 0x44) != 0) && (*(int *)(param_2 + 0x40) != 0)) {
    (**(code **)(*(int *)(param_2 + 0x40) + 0x14))();
  }
  FUN_00070728(param_1,param_2);
  FUN_00033dac(*(undefined4 *)(param_2 + 0x4c));
  free(*(void **)(param_2 + 0xbc));
  FUN_00033dac(*(undefined4 *)(param_2 + 0xc4));
  FUN_00033632(param_2,200,extraout_r2,param_4);
  return;
}
