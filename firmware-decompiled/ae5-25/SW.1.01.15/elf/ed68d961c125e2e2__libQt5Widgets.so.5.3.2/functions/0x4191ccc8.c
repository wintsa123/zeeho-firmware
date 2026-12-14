// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4192046a、FUN_418a7724、QFileInfo::isHidden、FUN_4191fc94、FUN_4191fd28，操作全局量 DAT_419a05d4、DAT_419a052e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4191ccc8
// 地址：0x4191ccc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4191ccc8(int param_1,QString *param_2)

{
  bool bVar1;
  QString *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  QString *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if ((*(int *)(param_2 + 0x14) == param_1 + 0xc4) ||
     (local_34 = param_2, iVar3 = FUN_4192046a(param_1 + 0xb4,&local_34), pQVar2 = local_34,
     iVar3 != 0)) {
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
    if (*(int *)(local_34 + 0x18) != 0) {
      uVar6 = *(uint *)(param_1 + 0xb0);
      if ((uVar6 & 0x70) == 0) {
        bVar1 = false;
      }
      else {
        bVar1 = false;
        if ((uVar6 & 0x70) != 0x70) {
          bVar1 = true;
        }
      }
      if (bVar1) {
        uVar10 = ((uVar6 ^ 0x10) & 0x1f) >> 4;
        uVar9 = ((uVar6 ^ 0x20) & 0x3f) >> 5;
        uVar8 = ((uVar6 ^ 0x40) & 0x7f) >> 6;
      }
      else {
        uVar8 = 0;
        uVar9 = 0;
        uVar10 = 0;
      }
      FUN_418a7724(&local_30,&DAT_419a05d4);
      iVar3 = QString::operator==(pQVar2,local_30,uStack_2c);
      pQVar2 = local_34;
      FUN_418a7724(&local_30,&DAT_419a052e);
      iVar4 = QString::operator==(pQVar2,local_30,uStack_2c);
      if (((((((((int)(uVar6 << 0x17) < 0) || (iVar3 != 0)) || (iVar4 != 0)) ||
             ((*(int *)(local_34 + 0x18) == 0 || (iVar5 = QFileInfo::isHidden(), iVar5 == 0)))) &&
            ((((uVar6 & 0x200) != 0 ||
              ((*(int *)(local_34 + 0x18) != 0 && (iVar5 = FUN_4191fc94(), iVar5 != 2)))) &&
             (((uVar6 & 0x401) != 0 || (iVar5 = FUN_4191fd28(local_34), iVar5 == 0)))))) &&
           ((((uVar6 & 2) != 0 ||
             ((*(int *)(local_34 + 0x18) != 0 && (iVar5 = FUN_4191fc94(), iVar5 != 1)))) &&
            ((-1 < (int)(uVar6 << 0x1c) ||
             (iVar5 = FUN_4191be96(*(undefined4 *)(local_34 + 0x18)), iVar5 == 0)))))) &&
          ((((uVar10 == 0 ||
             (iVar5 = FUN_4191bf28(*(undefined4 *)(local_34 + 0x18)), -1 < iVar5 << 0x15)) &&
            ((uVar9 == 0 ||
             (iVar5 = FUN_4191bf28(*(undefined4 *)(local_34 + 0x18)), -1 < iVar5 << 0x16)))) &&
           ((uVar8 == 0 ||
            (iVar5 = FUN_4191bf28(*(undefined4 *)(local_34 + 0x18)), -1 < iVar5 << 0x17)))))) &&
         (((-1 < (int)(uVar6 << 0x12) || (iVar3 == 0)) &&
          (((-1 < (int)(uVar6 << 0x11) || (iVar4 == 0)) &&
           (uVar7 = (uint)*(byte *)(param_1 + 0xb8), uVar7 == 0)))))) {
        uVar7 = FUN_4191c860(param_1,local_34);
      }
    }
  }
  return uVar7;
}
