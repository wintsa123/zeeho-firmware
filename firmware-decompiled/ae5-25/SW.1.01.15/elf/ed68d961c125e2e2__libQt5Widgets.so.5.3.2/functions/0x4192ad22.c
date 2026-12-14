// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192acf4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4192ad22
// 地址：0x4192ad22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4192ad22(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (*(char *)(param_1 + 0x330) != '\0') {
    FUN_4192acf4();
  }
  iVar3 = *(int *)(param_1 + 0x338);
  iVar2 = *(int *)(iVar3 + 0xc) + param_2 * 8;
  bVar1 = false;
  if ((*(uint *)(iVar3 + iVar2) & 0xfffff) != 0) {
    bVar1 = *(int *)(iVar3 + iVar2 + 4) == 0;
  }
  return bVar1;
}
