// 功能：实现 DTLS_set_timer_cb：设置、写入或发送数据；读写参数对象字段，使用常量 0x194。
// 名称：DTLS_set_timer_cb
// 地址：0x236e0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void DTLS_set_timer_cb(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x194) = param_2;
  return;
}
