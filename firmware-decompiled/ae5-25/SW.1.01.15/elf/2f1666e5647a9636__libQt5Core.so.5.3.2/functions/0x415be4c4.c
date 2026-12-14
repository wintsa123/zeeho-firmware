// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::resize、FUN_414e76fe、FUN_415bde78，操作全局量 LAB_415be5aa，根据条件分支处理，包含循环遍历。
// 名称：FUN_415be4c4
// 地址：0x415be4c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415be4c4(QString *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  byte local_30;
  byte local_2f;
  int local_2c [2];

  if (param_5 == (int *)0x0) {
    uVar8 = 0xfffd;
    iVar7 = 0;
  }
  else {
    uVar8 = 0xfffd;
    iVar7 = param_5[1];
    if (*param_5 < 0) {
      uVar8 = 0;
    }
    local_30 = (byte)param_5[3];
    local_2f = (byte)param_5[4];
  }
  *(undefined1 **)param_1 = QArrayData::shared_null;
  QString::resize(param_1,param_4);
  FUN_414e76fe(param_1);
  iVar5 = *(int *)param_1 + *(int *)(*(int *)param_1 + 0xc);
  iVar3 = 0;
  iVar4 = 0;
  iVar6 = 0;
  do {
    if (param_4 <= iVar3) {
      QString::resize(param_1,iVar4);
      if (param_5 != (int *)0x0) {
        param_5[1] = iVar7;
        param_5[3] = (uint)local_30;
        param_5[4] = (uint)local_2f;
        param_5[2] = param_5[2] + iVar6;
      }
      return param_1;
    }
    bVar1 = *(byte *)(param_3 + iVar3);
    if (iVar7 == 0) {
      if ((int)((uint)bVar1 << 0x18) < 0) {
        if ((byte)(bVar1 + 0x7f) < 0x7e) {
          iVar7 = 1;
          local_30 = bVar1;
        }
        else {
          *(undefined2 *)(iVar5 + iVar4 * 2) = uVar8;
          iVar6 = iVar6 + 1;
          iVar4 = iVar4 + 1;
        }
      }
      else {
        *(ushort *)(iVar5 + iVar4 * 2) = (ushort)bVar1;
        iVar4 = iVar4 + 1;
      }
    }
    else if (iVar7 == 1) {
      iVar7 = iVar4 * 2;
      iVar4 = iVar4 + 1;
      if (((byte)(bVar1 - 0x40) < 0xbf) && (bVar1 != 0x7f)) {
        local_2c[0] = 2;
        local_2f = bVar1;
        sVar2 = FUN_415bde78(&local_30,local_2c);
        if (local_2c[0] != 2) goto LAB_415be5aa;
        if (sVar2 == 0) {
          sVar2 = -3;
        }
        *(short *)(iVar5 + iVar7) = sVar2;
      }
      else {
LAB_415be5aa:
        iVar6 = iVar6 + 1;
        *(undefined2 *)(iVar5 + iVar7) = uVar8;
      }
      iVar7 = 0;
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
