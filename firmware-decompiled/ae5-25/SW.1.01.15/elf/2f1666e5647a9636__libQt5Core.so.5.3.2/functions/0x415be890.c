// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::resize、FUN_414e5194、FUN_415be79c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415be890
// 地址：0x415be890
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray *
FUN_415be890(QByteArray *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char local_2c;
  char local_2b;

  if (param_5 == (int *)0x0) {
    cVar6 = '?';
  }
  else if (*param_5 < 0) {
    cVar6 = '\0';
  }
  else {
    cVar6 = '?';
  }
  *(undefined1 **)param_1 = QArrayData::shared_null;
  QByteArray::resize(param_1,param_4 * 2 + 1);
  FUN_414e5194(param_1);
  iVar5 = 0;
  pcVar3 = (char *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
    uVar1 = *(ushort *)(param_3 + iVar4 * 2);
    if ((uVar1 >> 8 == 0) && (-1 < (int)((uint)uVar1 << 0x18))) {
      *pcVar3 = (char)uVar1;
      pcVar3 = pcVar3 + 1;
    }
    else {
      iVar2 = FUN_415be79c();
      if (iVar2 == 2) {
        *pcVar3 = local_2c;
        pcVar3[1] = local_2b;
        pcVar3 = pcVar3 + 2;
      }
      else {
        iVar5 = iVar5 + 1;
        *pcVar3 = *pcVar3 + cVar6;
      }
    }
  }
  QByteArray::resize(param_1,(int)pcVar3 - (*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)));
  if (param_5 != (int *)0x0) {
    param_5[2] = param_5[2] + iVar5;
  }
  return param_1;
}
