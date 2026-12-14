// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d58fc、FUN_000d58ac、FUN_000caca2、FUN_000257a0、FUN_000ca8cc，使用字符串 "connect"，并访问全局量 LAB_000d21cc_1，读写参数对象字段。
// 名称：FUN_000cdf82
// 地址：0xcdf82
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cdf82(int param_1)

{
  *(undefined4 *)(param_1 + 0xf0) = 1;
  *(undefined4 *)(param_1 + 0x9b4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  FUN_000d58fc();
  FUN_000d58ac(param_1);
  FUN_000caca2(param_1,3);
  FUN_000257a0(&LAB_000d21cc_1,param_1,0);
  FUN_000ca8cc(param_1,"connect",0);
  FUN_000ca8cc(param_1,"sme-connect",0);
  *(undefined1 *)(param_1 + 0xec) = 0;
  return;
}
