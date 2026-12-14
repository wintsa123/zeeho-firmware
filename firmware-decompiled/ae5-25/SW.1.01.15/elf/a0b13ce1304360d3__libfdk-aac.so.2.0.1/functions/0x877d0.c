// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099d74、FUN_00099d3c、FUN_00099f5c、FUN_0009a418、FUN_0009a48c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000877d0
// 地址：0x877d0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000877d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1 + 0x14;
  FUN_00099d74(iVar3);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x30) = 1;
  FUN_00099d3c(param_1 + 0x3c,param_2,param_3,0);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x58) = 1;
  if ((param_5 & 4) != 0) {
    if ((param_5 & 8) != 0) {
      iVar2 = *(int *)(param_1 + 0x10);
      if (iVar2 + 8U < 0x20) {
        *(uint *)(param_1 + 0x10) = iVar2 + 8U;
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) << 8;
      }
      else {
        FUN_00099f5c(iVar3,*(int *)(param_1 + 0xc) << (0x20U - iVar2 & 0xff),0x20);
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(int *)(param_1 + 0x10) = iVar2 + -0x18;
      }
      FUN_0009a418(param_4,0x1d,0xffff,8);
      uVar1 = FUN_0009a48c(param_4,param_1 + 0xc,0,param_4);
      return uVar1;
    }
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 + 10U < 0x20) {
      *(uint *)(param_1 + 0x10) = iVar2 + 10U;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) << 10;
      return 0;
    }
    FUN_00099f5c(iVar3,*(int *)(param_1 + 0xc) << (0x20U - iVar2 & 0xff),0x20);
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(int *)(param_1 + 0x10) = iVar2 + -0x16;
  }
  return 0;
}
