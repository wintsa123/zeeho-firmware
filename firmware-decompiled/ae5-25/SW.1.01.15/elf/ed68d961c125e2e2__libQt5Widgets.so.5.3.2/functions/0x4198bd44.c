// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4198bd44
// 地址：0x4198bd44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4198bd44(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    iVar2 = 0;
    iVar3 = iVar1;
    do {
      if (*(uint *)(iVar3 + 0xc) < *param_2) {
        iVar4 = *(int *)(iVar3 + 8);
        iVar1 = iVar2;
      }
      else {
        iVar4 = *(int *)(iVar3 + 4);
        iVar1 = iVar3;
      }
      iVar2 = iVar1;
      iVar3 = iVar4;
    } while (iVar4 != 0);
    if ((iVar1 != 0) && (*param_2 < *(uint *)(iVar1 + 0xc))) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
