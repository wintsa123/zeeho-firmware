// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::resize、FUN_414e76fe、FUN_415bde78，操作全局量 LAB_415be430、LAB_415be402，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_415be324
// 地址：0x415be324
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415be324(QString *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined4 local_30;
  int local_2c;

  if (param_5 == (int *)0x0) {
    uVar7 = 0xfffd;
    iVar6 = 0;
  }
  else {
    uVar7 = 0xfffd;
    iVar6 = param_5[1];
    uVar3 = param_5[3];
    if (*param_5 < 0) {
      uVar7 = 0;
    }
    local_30 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18;
  }
  *(undefined1 **)param_1 = QArrayData::shared_null;
  QString::resize(param_1,param_4);
  FUN_414e76fe(param_1);
  iVar9 = 0;
  iVar4 = 0;
  iVar5 = 0;
  iVar8 = *(int *)param_1 + *(int *)(*(int *)param_1 + 0xc);
  do {
    if (param_4 <= iVar9) {
      QString::resize(param_1,iVar4);
      if (param_5 != (int *)0x0) {
        param_5[1] = iVar6;
        param_5[3] = (local_30 >> 8 & 0xff) * 0x10000 + local_30 * 0x1000000 +
                     (local_30 >> 0x10 & 0xff) * 0x100 + (local_30 >> 0x18);
        param_5[2] = iVar5 + param_5[2];
      }
      return param_1;
    }
    bVar1 = *(byte *)(param_3 + iVar9);
    uVar3 = (uint)bVar1;
    switch(iVar6) {
    case 0:
      if ((int)(uVar3 << 0x18) < 0) {
        if ((uVar3 + 0x7f & 0xff) < 0x7e) {
          iVar6 = 1;
          local_30 = CONCAT31(local_30._1_3_,bVar1);
        }
        else {
          *(undefined2 *)(iVar8 + iVar4 * 2) = uVar7;
          iVar5 = iVar5 + 1;
          iVar4 = iVar4 + 1;
        }
      }
      else {
        *(ushort *)(iVar8 + iVar4 * 2) = (ushort)bVar1;
        iVar4 = iVar4 + 1;
      }
      break;
    case 1:
      if ((uVar3 - 0x40 & 0xff) < 0xbf) {
        if (uVar3 == 0x7f) goto LAB_415be430;
        local_30._0_2_ = CONCAT11(bVar1,(undefined1)local_30);
        local_2c = 2;
        sVar2 = FUN_415bde78(&local_30);
        if (local_2c == 2) {
          if (sVar2 == 0) {
            sVar2 = -3;
          }
          *(short *)(iVar8 + iVar4 * 2) = sVar2;
        }
        else {
          iVar5 = iVar5 + 1;
          *(undefined2 *)(iVar8 + iVar4 * 2) = uVar7;
        }
        goto LAB_415be402;
      }
      if (9 < uVar3 - 0x30) {
LAB_415be430:
        *(undefined2 *)(iVar8 + iVar4 * 2) = uVar7;
        goto LAB_415be436;
      }
      iVar6 = 2;
      local_30._0_2_ = CONCAT11(bVar1,(undefined1)local_30);
      break;
    case 2:
      if (0x7d < (uVar3 + 0x7f & 0xff)) goto LAB_415be430;
      iVar6 = 3;
      local_30._0_3_ = CONCAT12(bVar1,(undefined2)local_30);
      break;
    case 3:
      if (uVar3 - 0x30 < 10) {
        local_30 = CONCAT13(bVar1,(undefined3)local_30);
        local_2c = 4;
        iVar6 = FUN_415bde78(&local_30);
        if (local_2c == 4) {
          if (iVar6 == 0) {
            iVar6 = 0xfffd;
          }
          *(short *)(iVar8 + iVar4 * 2) = (short)iVar6;
          goto LAB_415be402;
        }
      }
      *(undefined2 *)(iVar8 + iVar4 * 2) = uVar7;
LAB_415be436:
      iVar5 = iVar5 + 1;
LAB_415be402:
      iVar4 = iVar4 + 1;
      iVar6 = 0;
    }
    iVar9 = iVar9 + 1;
  } while( true );
}
