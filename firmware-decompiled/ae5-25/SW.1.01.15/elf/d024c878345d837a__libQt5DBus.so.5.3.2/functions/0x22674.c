// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00023044、FUN_00022fea、FUN_00022f08、QHashData::freeNode、QHashData::rehash，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022674
// 地址：0x22674
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00022674(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  if (*(int *)(*(int *)(param_1 + 4) + 0xc) != 0) {
    FUN_00023044(param_1 + 4);
    piVar1 = (int *)FUN_00022fea(param_1 + 4,param_2,0);
    piVar4 = (int *)*piVar1;
    if (piVar4 != (int *)*(int *)(param_1 + 4)) {
      iVar3 = piVar4[3];
      iVar5 = *piVar4;
      FUN_00022f08(piVar4 + 2);
      QHashData::freeNode(*(void **)(param_1 + 4));
      *piVar1 = iVar5;
      iVar5 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(iVar5 + 0xc) + -1;
      *(int *)(iVar5 + 0xc) = iVar2;
      if ((iVar2 <= *(int *)(iVar5 + 0x18) >> 3) &&
         (*(short *)(iVar5 + 0x14) < *(short *)(iVar5 + 0x16))) {
        QHashData::rehash(iVar5);
      }
      if ((iVar3 != 0) && (iVar5 = FUN_00022eda(iVar3 + 8), iVar5 == 0)) {
        FUN_00024cf4(iVar3);
        return;
      }
    }
  }
  return;
}
