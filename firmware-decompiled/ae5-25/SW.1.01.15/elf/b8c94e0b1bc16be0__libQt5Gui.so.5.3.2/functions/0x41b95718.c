// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b97ed8、FUN_41b952fc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b95718
// 地址：0x41b95718
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b95718(int param_1)

{
  uint *puVar1;
  int iVar2;

  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 4); iVar2 = iVar2 + 1) {
    puVar1 = (uint *)FUN_41b97ed8(param_1,iVar2);
    if ((*puVar1 & 0x30) == 0x30) {
      FUN_41b952fc(param_1,iVar2);
      *puVar1 = *puVar1 & 0xffffffcf;
    }
  }
  return;
}
