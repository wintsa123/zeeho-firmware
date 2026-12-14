// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4157fc0e、FUN_4157fc50、FUN_4158b222，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41587a00
// 地址：0x41587a00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41587a00(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_28 [20];

  iVar1 = FUN_4157fc0e(param_2);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    FUN_4157fc50(auStack_28,param_2);
    iVar2 = FUN_4158b222(param_1 + 0x5c,auStack_28);
    if (((iVar2 == *(int *)(param_1 + 0x5c)) ||
        (iVar3 = *(int *)(*(int *)(iVar2 + 0x18) + 8),
        *(int *)(iVar3 + *param_2 * 4 + *(int *)(iVar3 + 0xc)) == -1)) ||
       (iVar2 = *(int *)(*(int *)(iVar2 + 0x18) + 0xc),
       *(int *)(iVar2 + param_2[1] * 4 + *(int *)(iVar2 + 0xc)) == -1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
