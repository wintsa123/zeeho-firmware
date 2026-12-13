// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 1 处的操作。
// 名称：TXTRecordCreate
// 地址：0x111f4
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

void TXTRecordCreate(int *param_1,undefined2 param_2,int param_3)

{
  *param_1 = param_3;
  if (param_3 == 0) {
    param_2 = 0;
  }
  *(undefined2 *)((int)param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 1) = param_2;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}
