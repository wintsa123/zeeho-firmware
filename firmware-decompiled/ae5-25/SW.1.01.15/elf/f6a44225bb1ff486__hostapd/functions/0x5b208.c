// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_00033632，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005b208
// 地址：0x5b208
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005b208(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  free(*(void **)(param_2 + 0x14));
  FUN_00033632(param_2,0x48);
  return;
}
