// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00198378、FUN_001af598、FUN_00198c54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00198f14
// 地址：0x198f14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00198f14(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x24);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (*(int *)(iVar1 + 0x24) != 2) {
      FUN_00198378(iVar1,2);
    }
    FUN_001af598(param_1 + 0x24,piVar2,0);
    FUN_00198c54(iVar1,7,0,0,7);
    *(byte *)(iVar1 + 0xe65) = *(byte *)(iVar1 + 0xe65) | 0x20;
  }
  return;
}
