// 功能：功能未能确认；输入设备的停止路径（input_seq_stop），调用 mutex_unlock。
// 名称：input_seq_stop
// 地址：0xc05e4dc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_seq_stop(int param_1)

{
  if (*(char *)(param_1 + 0x4a) == '\0') {
    return;
  }
  mutex_unlock(&DAT_c082b7b8);
  return;
}
