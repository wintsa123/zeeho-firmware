// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f860，操作全局量 DAT_004c3110、DAT_004c3114，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a484
// 地址：0x2a484
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a484(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  piVar2 = &DAT_004c3110;
  do {
    if (*piVar2 == param_1) {
      FUN_0001f860(&DAT_004c3110 + iVar1,&DAT_004c3114 + iVar1,(4 - iVar1) * 4);
      DAT_004c3120 = 0;
      return 1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 5);
  return 0;
}
