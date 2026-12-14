// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b180c4
// 地址：0x41b180c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b180c4(int *param_1,int *param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = *param_1;
  bVar2 = (int *)(iVar1 + *(int *)(iVar1 + 4) * 0x1c + *(int *)(iVar1 + 0xc)) <= param_2 + 7;
  if (bVar2) {
    iVar1 = param_1[0xd];
  }
  else {
    iVar1 = param_2[7];
  }
  if (bVar2) {
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1 - *param_2;
}
