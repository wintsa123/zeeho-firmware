// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004f4d2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00052544
// 地址：0x52544
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00052544(int *param_1)

{
  if ((*(int *)(*param_1 + 0x90) == 0) && (*(int *)(*param_1 + 0x60) != 0)) {
    FUN_0004f4d2(param_1,2);
    return;
  }
  return;
}
