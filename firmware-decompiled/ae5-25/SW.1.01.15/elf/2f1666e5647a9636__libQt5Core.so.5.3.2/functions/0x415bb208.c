// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_414e5194、QByteArray::truncate，操作全局量 DAT_4168cca6、DAT_4168cd68，根据条件分支处理，包含循环遍历。
// 名称：FUN_415bb208
// 地址：0x415bb208
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415bb208(QByteArray *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;

  if (param_5 == (int *)0x0) {
    bVar10 = 0x3f;
    uVar8 = 0;
    iVar5 = param_4;
  }
  else {
    iVar5 = *param_5;
    if (iVar5 < 0) {
      bVar10 = 0;
    }
    else {
      bVar10 = 0x3f;
    }
    uVar8 = 0;
    if (param_5[3] != 0) {
      uVar8 = 1;
    }
  }
  QByteArray::QByteArray(param_1,param_4 << 1,0,iVar5,param_1,param_3,param_3);
  FUN_414e5194(param_1);
  pbVar7 = (byte *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  iVar5 = 0;
  iVar9 = 0;
  uVar1 = *(ushort *)(&DAT_4168cca6 + *(int *)(param_2 + 4) * 0xc);
  do {
    if (param_4 <= iVar5) {
      FUN_414e5194(param_1);
      QByteArray::truncate
                (param_1,(int)pbVar7 - (*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)));
      if (param_5 != (int *)0x0) {
        param_5[2] = param_5[2] + iVar9;
        param_5[3] = uVar8;
      }
      return param_1;
    }
    uVar2 = *(ushort *)(param_3 + iVar5 * 2);
    uVar6 = (uint)uVar2;
    if (uVar6 < 0xa0) {
      *pbVar7 = (byte)uVar2;
      pbVar7 = pbVar7 + 1;
    }
    else {
      iVar3 = uVar6 - uVar1;
      if (iVar3 - 1U < 0x7f) {
        bVar4 = (&DAT_4168cd68)[iVar3];
        uVar8 = (uint)bVar4;
        if (uVar8 < 0x81) {
          if (uVar8 == 0) {
LAB_415bb2ea:
            iVar9 = iVar9 + 1;
            *pbVar7 = bVar10;
            pbVar7 = pbVar7 + 1;
          }
          else {
            *pbVar7 = (&DAT_4168cde8)[uVar8 * 2];
            pbVar7[1] = (&DAT_4168cde9)[uVar8 * 2];
            pbVar7 = pbVar7 + 2;
          }
        }
        else {
LAB_415bb2a0:
          *pbVar7 = bVar4;
          pbVar7 = pbVar7 + 1;
        }
      }
      else if (uVar6 == 0x200c) {
        if (uVar8 != 0) {
          *pbVar7 = 0xe8;
          pbVar7 = pbVar7 + 1;
        }
      }
      else {
        if (uVar6 != 0x200d) goto LAB_415bb2ea;
        if (uVar8 != 0) {
          bVar4 = 0xe9;
          goto LAB_415bb2a0;
        }
      }
      uVar8 = (uint)(iVar3 == 0x4d);
    }
    iVar5 = iVar5 + 1;
  } while( true );
}
