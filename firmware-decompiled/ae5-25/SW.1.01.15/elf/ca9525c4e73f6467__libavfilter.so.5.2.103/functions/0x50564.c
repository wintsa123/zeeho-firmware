// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004f2e8、FUN_0004fab8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00050564
// 地址：0x50564
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00050564(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(param_2 + param_3 * 4);
  iVar3 = *(int *)(param_1 + 0x2c);
  iVar4 = param_3 * 4;
  if (iVar2 < 0) {
    iVar2 = *(int *)(param_5 + param_3 * 4);
    if (iVar2 == 0) {
      iVar2 = FUN_0004f2e8(*(undefined4 *)(param_1 + 0x20),iVar3,param_3,param_6,
                           *(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                           *(undefined4 *)(iVar3 + 0xc));
      *(int *)(param_5 + iVar4) = iVar2;
    }
    iVar2 = FUN_0004fab8(iVar3,iVar2);
    *(int *)(param_2 + iVar4) = iVar2;
  }
  iVar1 = *(int *)(param_2 + param_4 * 4);
  if (iVar1 < 0) {
    iVar2 = *(int *)(param_5 + param_4 * 4);
    if (iVar2 == 0) {
      iVar2 = FUN_0004f2e8(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x2c),param_4,
                           param_6,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                           *(undefined4 *)(iVar3 + 0xc));
      *(int *)(param_5 + param_4 * 4) = iVar2;
    }
    iVar1 = FUN_0004fab8(iVar3,iVar2);
    *(int *)(param_2 + param_4 * 4) = iVar1;
    iVar2 = *(int *)(param_2 + iVar4);
  }
  if ((iVar1 * 3 < iVar2) || ((iVar1 * 2 < iVar2 && (*(int *)(iVar3 + 0x88) < iVar2)))) {
    iVar2 = iVar1 - iVar2;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if ((0x1d < iVar2) && (iVar1 < *(int *)(iVar3 + 0x88))) {
      param_3 = param_4;
    }
  }
  return param_3;
}
