// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl_socket_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000dab06
// 地址：0xdab06
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dab06(int *param_1)

{
  if (*param_1 != 0) {
    nl_socket_free();
    *param_1 = 0;
  }
  return;
}
