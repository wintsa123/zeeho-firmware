// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000490f8、FUN_0004900c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00048b88
// 地址：0x48b88
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048b88(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0xffffd8f2;
  }
  if (*(int *)(param_1 + 8) == 0) {
    uVar2 = 0xffffd8f3;
  }
  else {
    if (*(int *)(param_1 + 4) << 0x1e < 0) {
      if (*(int *)(param_1 + 8) != 2) {
        FUN_000490f8(*(undefined4 *)(param_1 + 0xc),param_1 + 0x18,param_1 + 0x3cc4);
      }
      iVar1 = FUN_0004900c(*(undefined4 *)(param_1 + 0xc),param_1 + 0x3cc4,
                           *(undefined4 *)(param_1 + 0x3ffc),(int)*(short *)(param_1 + 0x4110),
                           (int)*(short *)(param_1 + 0x4112));
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 8) = 3;
        return 0;
      }
    }
    uVar2 = 0xffffd8f0;
  }
  return uVar2;
}
