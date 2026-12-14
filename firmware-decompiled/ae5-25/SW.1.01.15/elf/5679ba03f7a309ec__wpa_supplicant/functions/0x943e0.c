// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000931fe，使用字符串 "Switching to 40 MHz operation"，读写参数对象字段。
// 名称：FUN_000943e0
// 地址：0x943e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000943e0(int param_1)

{
  FUN_000204c8(3,"Switching to 40 MHz operation");
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x124) = *(undefined4 *)(param_1 + 0x4e0);
  FUN_000931fe(param_1);
  return;
}
