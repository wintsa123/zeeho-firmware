// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5462、QArrayData::allocate、FUN_414e78d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414e7f56
// 地址：0x414e7f56
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414e7f56(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = FUN_414d5462(*param_2);
  iVar2 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar2 + 0xb) < '\0') {
      iVar1 = QArrayData::allocate(0xc,4,*(uint *)(iVar2 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = QArrayData::allocate(0xc,4,*(undefined4 *)(iVar2 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar4 = *param_2;
      iVar3 = *(int *)(iVar4 + 0xc);
      iVar5 = *(int *)(iVar4 + 4);
      iVar1 = iVar1 + *(int *)(iVar1 + 0xc);
      for (iVar2 = iVar4 + iVar3; iVar2 != iVar5 * 0xc + iVar3 + iVar4; iVar2 = iVar2 + 0xc) {
        FUN_414e78d0(iVar1);
        iVar1 = iVar1 + 0xc;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar2;
  }
  return param_1;
}
