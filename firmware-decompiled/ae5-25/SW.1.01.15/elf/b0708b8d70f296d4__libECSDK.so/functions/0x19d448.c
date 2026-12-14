// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af598，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0019d448
// 地址：0x19d448
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019d448(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    while( true ) {
      if (param_2 == iVar1) {
        FUN_001af598(param_1 + 8,piVar2,0,piVar2,param_4);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        *(undefined4 *)(param_2 + 0x3a0) = 0;
        return 1;
      }
      piVar2 = (int *)piVar2[2];
      if (piVar2 == (int *)0x0) break;
      iVar1 = *piVar2;
    }
  }
  return 0;
}
