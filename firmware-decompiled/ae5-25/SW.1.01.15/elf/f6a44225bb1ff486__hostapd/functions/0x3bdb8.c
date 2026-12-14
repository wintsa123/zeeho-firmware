// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032478、close，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003bdb8
// 地址：0x3bdb8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003bdb8(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    FUN_00032478();
    close(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  if (-1 < *(int *)(param_1 + 0x14)) {
    FUN_00032478();
    close(*(int *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  }
  return;
}
