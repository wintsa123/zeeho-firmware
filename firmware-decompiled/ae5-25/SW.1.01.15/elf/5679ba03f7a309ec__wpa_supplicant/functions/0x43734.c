// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000257a0、FUN_00043bac、FUN_00044720、FUN_0003feb4、FUN_0003fbf0，操作全局量 DAT_0003feab、LAB_000410d0_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043734
// 地址：0x43734
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00043734(int param_1)

{
  int iVar1;

  FUN_000257a0(&DAT_0003feab,param_1,0);
  FUN_000257a0(&LAB_000410d0_1,param_1,0);
  FUN_00043bac(param_1);
  FUN_00044720(param_1);
  iVar1 = FUN_0003feb4(*(undefined4 *)(param_1 + 0x3e4));
  if (iVar1 == 7) {
    *(int *)(param_1 + 0x470) = *(int *)(param_1 + 0x470) + 1;
  }
  FUN_0003fbf0(param_1);
  *(byte *)(param_1 + 0x60a) = *(byte *)(param_1 + 0x60a) & 0xf9;
  FUN_000435da(param_1);
  *(undefined4 *)(param_1 + 0x448) = 0;
  *(undefined4 *)(param_1 + 0x45c) = 0;
  *(byte *)(param_1 + 0x284) = *(byte *)(param_1 + 0x284) & 0xfe;
  *(undefined2 *)(param_1 + 0x460) = 0;
  return;
}
