// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 SBORROW4、ExclusiveAccess、hasExclusiveAccess、QByteArray::QByteArray，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4154ed02
// 地址：0x4154ed02
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_4154ed02(QByteArray *param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = *(uint *)(param_2 + 0x58);
  piVar2 = (int *)**(undefined4 **)(param_2 + 0x80);
  uVar3 = piVar2[1];
  uVar4 = uVar3 - uVar6;
  iVar5 = (((int)uVar3 >> 0x1f) - *(int *)(param_2 + 0x5c)) - (uint)(uVar3 < uVar6);
  uVar3 = uVar4;
  if ((int)((param_4 - iVar5) - (uint)(param_3 < uVar4)) < 0 !=
      (SBORROW4(param_4,iVar5) != SBORROW4(param_4 - iVar5,(uint)(param_3 < uVar4)))) {
    uVar3 = param_3;
  }
  if ((uVar6 == 0 && *(int *)(param_2 + 0x5c) == 0) &&
     ((int)((param_4 - iVar5) - (uint)(param_3 < uVar4)) < 0 ==
      (SBORROW4(param_4,iVar5) != SBORROW4(param_4 - iVar5,(uint)(param_3 < uVar4))))) {
    iVar5 = *piVar2;
    *(int **)param_1 = piVar2;
    if (1 < iVar5 + 1U) {
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
  }
  else {
    QByteArray::QByteArray(param_1,(char *)(piVar2[3] + uVar6 + (int)piVar2),uVar3);
  }
  return param_1;
}
