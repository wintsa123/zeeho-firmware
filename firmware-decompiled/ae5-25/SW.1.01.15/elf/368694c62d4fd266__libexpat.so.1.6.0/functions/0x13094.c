// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013040、FUN_00012f48，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00013094
// 地址：0x13094
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00013094(int param_1)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = FUN_00013040();
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = *(undefined1 **)(param_1 + 0xc);
  if (puVar2 == *(undefined1 **)(param_1 + 8)) {
    iVar1 = FUN_00012f48(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    puVar2 = *(undefined1 **)(param_1 + 0xc);
  }
  *(undefined1 **)(param_1 + 0xc) = puVar2 + 1;
  *puVar2 = 0;
  return *(undefined4 *)(param_1 + 0x10);
}
