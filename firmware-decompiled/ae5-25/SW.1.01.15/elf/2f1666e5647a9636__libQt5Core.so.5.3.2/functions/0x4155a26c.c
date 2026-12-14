// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QByteArray::QByteArray、QByteArray::data、SBORROW4、QIODevice::read，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4155a26c
// 地址：0x4155a26c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4155a26c(int *param_1,undefined4 param_2,uint param_3,int param_4,longlong *param_5)

{
  QByteArray *pQVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  longlong lVar6;
  undefined8 uVar7;

  if ((char)param_1[0xe] == '\0') {
    if (param_1[4] == 0) {
      pQVar1 = operator_new(4);
      QByteArray::QByteArray(pQVar1,param_1[6],'\0');
      param_1[4] = (int)pQVar1;
    }
    pQVar1 = (QByteArray *)param_1[4];
    if (param_4 == -1 && param_3 == 0xffffffff) {
      param_3 = param_1[6];
      param_4 = param_1[7];
    }
    iVar2 = param_1[8] - param_1[10];
    iVar4 = (param_1[9] - param_1[0xb]) - (uint)((uint)param_1[8] < (uint)param_1[10]);
    if ((int)(uint)(iVar2 == 0) <= iVar4) {
      *(int *)param_5 = iVar2;
      *(int *)((int)param_5 + 4) = iVar4;
      iVar2 = QByteArray::data(pQVar1);
      return iVar2 + param_1[10];
    }
    pcVar5 = (char *)param_1[3];
    QByteArray::data(pQVar1);
    uVar3 = param_1[6];
    iVar2 = param_1[7];
    if ((int)((param_4 - iVar2) - (uint)(param_3 < uVar3)) < 0 !=
        (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)(param_3 < uVar3)))) {
      iVar2 = param_4;
      uVar3 = param_3;
    }
    lVar6 = QIODevice::read(pcVar5,CONCAT44(iVar2,uVar3));
    if ((lVar6 != -1) &&
       (((lVar6 != 0 || (iVar2 = (**(code **)(*(int *)param_1[3] + 0x48))(), iVar2 == 0)) ||
        (iVar2 = (**(code **)(*(int *)param_1[3] + 0x30))(), iVar2 != 0)))) {
      *(longlong *)(param_1 + 8) = lVar6;
      pQVar1 = (QByteArray *)param_1[4];
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_5 = lVar6;
      iVar2 = QByteArray::data(pQVar1);
      return iVar2;
    }
    *(undefined1 *)(param_1 + 0xe) = 1;
    iVar2 = *param_1;
    *param_5 = 0xff;
    uVar7 = (**(code **)(iVar2 + 0x40))(param_1);
    iVar2 = (int)((ulonglong)uVar7 >> 0x20) + 1;
    if (iVar2 == 0 && (int)uVar7 == -1) {
      QNonContiguousByteDevice::readProgress(CONCAT44(iVar2,param_1),*(longlong *)(param_1 + 0xc));
    }
  }
  else {
    *param_5 = 0xff;
  }
  return 0;
}
