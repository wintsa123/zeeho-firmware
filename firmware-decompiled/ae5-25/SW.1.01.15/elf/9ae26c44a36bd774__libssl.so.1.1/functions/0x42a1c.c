// 功能：功能未能确认；可见调用方 SSL_export_keying_material_early。
// 名称：FUN_00042a1c
// 地址：0x42a1c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00042a1c(int param_1)

{
  if (*(int *)(param_1 + 0x598) == 2) {
    return true;
  }
  return *(int *)(param_1 + 0x1c) == 0 && *(int *)(param_1 + 0x598) != 0;
}
