// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000493b8、FUN_000493c4、FUN_0004ca2c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00048ac8
// 地址：0x48ac8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048ac8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0) {
    return 0xffffd8f2;
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = FUN_000493b8(*(undefined4 *)(param_1 + 0xc));
    uVar2 = FUN_000493c4(*(undefined4 *)(param_1 + 0xc));
    iVar3 = FUN_0004ca2c(param_2,param_1 + 0x18,uVar1,uVar2,param_1 + 0x3cc4);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 8) = 2;
      return 0;
    }
    uVar1 = 0xffffd8f0;
  }
  return uVar1;
}
