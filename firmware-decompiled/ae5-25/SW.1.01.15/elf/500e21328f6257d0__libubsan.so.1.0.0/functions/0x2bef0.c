// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002be18，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002bef0
// 地址：0x2bef0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined1 FUN_0002bef0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;

  puVar3 = *(undefined1 **)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = FUN_0002be18();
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
