// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006bd20、FUN_0003d1ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006bb98
// 地址：0x6bb98
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006bb98(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0006bd20(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_0003d1ec(*(undefined4 *)(iVar1 + 4));
      *(undefined4 *)(iVar1 + 4) = 0;
    }
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    uVar2 = 1;
  }
  return uVar2;
}
