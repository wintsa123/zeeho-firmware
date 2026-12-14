// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192acf4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4192ad50
// 地址：0x4192ad50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4192ad50(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  if (*(char *)(param_1 + 0x330) != '\0') {
    FUN_4192acf4();
  }
  iVar3 = *(int *)(param_1 + 0x338);
  iVar2 = *(int *)(iVar3 + 0xc) + param_2 * 8;
  uVar1 = *(uint *)(iVar3 + iVar2) & 0xfffff;
  bVar4 = false;
  if (uVar1 != 0) {
    bVar4 = uVar1 + *(int *)(iVar3 + iVar2 + 4) == *(int *)(param_1 + 0x2f8);
  }
  return bVar4;
}
