// 功能：实现 UI_method_set_flusher：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：UI_method_set_flusher
// 地址：0x1565bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_method_set_flusher(UI_METHOD *method,flusher *flusher)

{
  if (method == (UI_METHOD *)0x0) {
    return -1;
  }
  *(flusher **)(method + 0xc) = flusher;
  return 0;
}
