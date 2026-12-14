// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00032478、close、free，根据条件分支处理。
// 名称：FUN_00058578
// 地址：0x58578
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00058578(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (-1 < *param_1) {
    FUN_00032478();
    close(*param_1);
  }
  if (-1 < param_1[0xc]) {
    FUN_00032478();
    close(param_1[0xc]);
  }
  free(param_1);
  return;
}
