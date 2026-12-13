// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：FUN_00079a9c
// 地址：0x79a9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00079a9c(int param_1)

{
  FUN_000204c8(2,"WPS: PIN completed using internal Registrar");
  FUN_000257a0(&LAB_0007981c_1,param_1,0);
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00078ed8(param_1);
  return;
}
