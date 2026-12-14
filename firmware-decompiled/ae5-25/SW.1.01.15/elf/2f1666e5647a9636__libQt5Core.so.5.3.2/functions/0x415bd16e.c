// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::resize、QString::truncate，操作全局量 LAB_415bd20e、LAB_415bd260，根据条件分支处理，包含循环遍历。
// 名称：FUN_415bd16e
// 地址：0x415bd16e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415bd16e(QString *param_1,undefined1 *param_2,int param_3,uint *param_4,uint param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined4 local_2c;
  int iStack_28;

  if (param_4 == (uint *)0x0) {
    uVar4 = 0;
    uVar6 = 0;
    local_2c = param_2;
  }
  else {
    uVar6 = *param_4 & 1;
    if (param_5 == 0) {
      param_5 = param_4[3];
    }
    local_2c = (undefined1 *)param_4[4];
    uVar4 = param_4[1];
    if ((uVar6 != 0) && (param_5 == 0)) {
      param_5 = 2;
    }
  }
  *(undefined1 **)param_1 = QArrayData::shared_null;
  iStack_28 = param_3;
  QString::resize(param_1,((int)(param_3 + uVar4) >> 2) << 1);
  puVar3 = (ushort *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  puVar1 = puVar3;
  puVar7 = param_2;
  do {
    if (param_2 + param_3 <= puVar7) {
      QString::truncate(param_1,(int)puVar1 - (int)puVar3 >> 1);
      if (param_4 != (uint *)0x0) {
        if (uVar6 != 0) {
          *param_4 = *param_4 | 1;
        }
        param_4[3] = param_5;
        param_4[1] = uVar4;
        param_4[4] = (uint)local_2c;
      }
      return param_1;
    }
    bVar11 = uVar4 == 3;
    *(undefined1 *)((int)&local_2c + uVar4) = *puVar7;
    uVar4 = uVar4 + 1;
    if (bVar11) {
      uVar10 = (uint)local_2c & 0xff;
      uVar8 = (uint)local_2c._1_1_;
      uVar5 = (uint)local_2c._2_1_;
      uVar9 = (uint)local_2c._3_1_;
      if (uVar6 == 0) {
        if (param_5 == 0) {
          uVar4 = 0;
          if (uVar10 == 0xff) {
            if ((uVar8 != 0xfe) || (local_2c._2_1_ != 0 || local_2c._3_1_ != 0)) {
LAB_415bd20e:
              param_5 = 2;
              goto LAB_415bd260;
            }
            param_5 = 2;
          }
          else {
            if (((local_2c._1_1_ != 0 || (char)local_2c != '\0') || (uVar5 != 0xfe)) ||
               (uVar9 != 0xff)) goto LAB_415bd20e;
            param_5 = 1;
          }
        }
        else {
          if (param_5 == 1) {
            if ((uVar8 << 0x10 | uVar5 << 8 | uVar9 | (int)local_2c << 0x18) != 0xfeff)
            goto LAB_415bd274;
          }
          else if ((uVar5 << 0x10 | uVar8 << 8 | uVar10 | uVar9 << 0x18) != 0xfeff)
          goto LAB_415bd260;
          uVar4 = 0;
        }
      }
      else {
        if (param_5 == 1) {
LAB_415bd274:
          param_5 = 1;
          uVar4 = uVar8 << 0x10 | uVar5 << 8 | uVar9 | (int)local_2c << 0x18;
        }
        else {
LAB_415bd260:
          uVar4 = uVar5 << 0x10 | uVar8 << 8 | uVar10 | uVar9 << 0x18;
        }
        if (uVar4 < 0x10000) {
          puVar2 = puVar1 + 1;
          *puVar1 = (ushort)uVar4;
        }
        else {
          puVar2 = puVar1 + 2;
          *puVar1 = (short)(uVar4 >> 10) + 0xd7c0;
          puVar1[1] = ((ushort)uVar4 & 0x3ff) + 0xdc00;
        }
        uVar4 = 0;
        puVar1 = puVar2;
      }
    }
    puVar7 = puVar7 + 1;
  } while( true );
}
