// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000257a0、FUN_00078ed8，使用字符串 "WPS: PIN completed using internal Registrar"，并访问全局量 LAB_0007981c_1，读写参数对象字段。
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
