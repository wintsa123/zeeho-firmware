// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 4 处的操作。
// 名称：FUN_0001130c
// 地址：0x1130c
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_0001130c(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 4)) {
    *(uint *)(param_1 + 4) = param_2;
  }
  else {
    printf("%s ERROR: Trim error, data_len %u < len %u\n","Feasycom",*(uint *)(param_1 + 4),param_2)
    ;
  }
  return;
}
