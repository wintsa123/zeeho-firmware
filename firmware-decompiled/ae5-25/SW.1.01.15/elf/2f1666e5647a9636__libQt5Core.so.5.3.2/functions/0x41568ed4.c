// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::startsWith、FUN_414d5462、QString::lastIndexOf、QString::mid、__aeabi_uidiv，操作全局量 DAT_4167fc18、LAB_41568f78，根据条件分支处理，包含循环遍历。
// 名称：FUN_41568ed4
// 地址：0x41568ed4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41568ed4(undefined4 *param_1,QString *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  uint local_48;
  undefined *local_30;
  undefined *local_2c;

  local_2c = &DAT_4167fc18;
  local_30 = (undefined1 *)0x4;
  iVar1 = QString::startsWith(param_2,4,&DAT_4167fc18,1);
  if (iVar1 == 0) {
    *param_1 = *(undefined4 *)param_2;
    FUN_414d5462();
  }
  else {
    iVar1 = QString::lastIndexOf(param_2,0x2d,0xffffffff,1);
    if (iVar1 < 4) {
      local_30 = QArrayData::shared_null;
    }
    else {
      QString::mid((int)&local_30,(int)param_2);
    }
    uVar8 = iVar1 + 1;
    uVar11 = 0x48;
    iVar1 = 0;
    local_48 = 0x80;
    while( true ) {
      iVar5 = *(int *)param_2;
      uVar6 = *(uint *)(iVar5 + 4);
      if (uVar6 <= uVar8) break;
      uVar7 = 0x24;
      iVar3 = 1;
      iVar12 = iVar1;
      do {
        uVar8 = uVar8 + 1;
        uVar2 = (uint)*(ushort *)(*(int *)(iVar5 + 0xc) + iVar5 + uVar8 * 2 + -2);
        if (9 < uVar2 - 0x30) {
          uVar9 = uVar2 - 0x41;
          if ((uVar9 < 0x1a) || (uVar9 = uVar2 - 0x61, uVar9 < 0x1a)) goto LAB_41568f78;
LAB_41569000:
          *param_1 = &DAT_4167fd78;
          goto LAB_4156900a;
        }
        uVar9 = uVar2 - 0x16;
LAB_41568f78:
        uVar2 = __aeabi_uidiv(0x7fffffff - iVar12);
        if (uVar2 < uVar9) goto LAB_41569000;
        iVar12 = iVar3 * uVar9 + iVar12;
        if (uVar11 < uVar7) {
          if (uVar7 < uVar11 + 0x1a) {
            uVar2 = uVar7 - uVar11;
          }
          else {
            uVar2 = 0x1a;
          }
        }
        else {
          uVar2 = 1;
        }
        if (uVar9 < uVar2) break;
        uVar7 = uVar7 + 0x24;
        iVar3 = (0x24 - uVar2) * iVar3;
      } while (uVar6 != uVar8);
      iVar5 = 0;
      if (iVar1 == 0) {
        uVar4 = 700;
      }
      else {
        uVar4 = 2;
      }
      iVar10 = *(int *)(local_30 + 4);
      iVar1 = __aeabi_uidiv(iVar12 - iVar1,uVar4);
      iVar3 = __aeabi_uidiv(iVar1,iVar10 + 1);
      for (uVar11 = iVar3 + iVar1; 0x1c7 < uVar11; uVar11 = __aeabi_uidiv(uVar11,0x23)) {
        iVar5 = iVar5 + 0x24;
      }
      iVar1 = __aeabi_uidiv(uVar11 * 0x24,uVar11 + 0x26);
      uVar11 = iVar5 + iVar1;
      uVar13 = __aeabi_uidivmod(iVar12,iVar10 + 1);
      iVar1 = (int)((ulonglong)uVar13 >> 0x20);
      local_48 = local_48 + (int)uVar13;
      QString::insert((QString *)&local_30,iVar1,local_48 & 0xffff);
      iVar1 = iVar1 + 1;
    }
    *param_1 = local_30;
    local_30 = QArrayData::shared_null;
LAB_4156900a:
    FUN_414d7bdc(&local_30);
  }
  return param_1;
}
