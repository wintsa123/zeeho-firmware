// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afde8、FUN_001a24f4、FUN_001afe10、FUN_001b0f90，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001b099c
// 地址：0x1b099c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b099c(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  param_1[0xb7] = param_2;
  uVar1 = 0;
  iVar2 = 0;
  if (param_2 == 0) {
    if (param_3 == 0) {
      uVar1 = 0x1b;
      iVar2 = 0;
    }
    else {
      iVar3 = *param_1;
      if (*(int *)(iVar3 + 0x80) != 0) {
        FUN_001afde8(iVar3,3,2,*(int *)(iVar3 + 0x80),param_4);
      }
      iVar2 = FUN_001a24f4(iVar3,param_3,param_1[0xb4],param_1[0xb5]);
      if (*(int *)(iVar3 + 0x80) != 0) {
        FUN_001afe10(iVar3,3);
      }
      uVar1 = 0;
      if (iVar2 == 0) {
        FUN_001b0f90(param_3);
        uVar1 = 0x1b;
      }
    }
  }
  param_1[0xb6] = iVar2;
  *(byte *)(param_1 + 0xb9) = *(byte *)(param_1 + 0xb9) | 1;
  return uVar1;
}
