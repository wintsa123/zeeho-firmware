// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000322e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032310
// 地址：0x32310
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00032310(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar4 = *(int *)(param_1 + 0x54);
  if (param_3 != 0) {
    puVar5 = (undefined4 *)(param_5 + -4);
    iVar2 = param_2;
    do {
      iVar3 = iVar2 + 1;
      iVar2 = FUN_000322e4(iVar4,*(undefined4 *)(param_1 + 0x58),iVar2,param_4 | 0x100);
      if (iVar2 != 0) {
        return iVar2;
      }
      puVar1 = (undefined4 *)(iVar4 + 0x3c);
      if ((param_4 & 0x10) == 0) {
        puVar1 = (undefined4 *)(iVar4 + 0x38);
      }
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar1;
      iVar2 = iVar3;
    } while (iVar3 != param_3 + param_2);
  }
  return 0;
}
