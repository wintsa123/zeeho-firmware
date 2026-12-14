// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a6064，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a613c
// 地址：0xa613c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined1 FUN_000a613c(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;

  puVar3 = *(undefined1 **)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = FUN_000a6064();
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = *puVar3;
    }
  }
  else {
    *(undefined1 **)(param_1 + 8) = puVar3 + 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    uVar1 = *puVar3;
  }
  return uVar1;
}
