// 功能：实现 dfb_input_add_global：设置、写入或发送数据；操作全局量 DAT_000bf624，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_input_add_global
// 地址：0x4f824
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_input_add_global(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  piVar2 = &DAT_000bf624;
  do {
    if (*piVar2 == 0) {
      (&DAT_000bf624)[iVar1] = param_1;
      *param_2 = iVar1;
      return 0;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 8);
  return 0x192fa3c3;
}
