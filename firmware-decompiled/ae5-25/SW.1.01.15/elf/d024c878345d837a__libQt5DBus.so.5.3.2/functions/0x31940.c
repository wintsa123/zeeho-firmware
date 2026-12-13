// 功能：QDBusUtil：判断是否为 ValidBusName。
// 名称：isValidBusName
// 地址：0x31940
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUtil::isValidBusName(QString const&) */

undefined4 QDBusUtil::isValidBusName(QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *extraout_r2;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int local_24 [2];

  uVar2 = 0;
  if (*(int *)(*(int *)param_1 + 4) != 0) {
    if (*(int *)(*(int *)param_1 + 4) < 0x100) {
      iVar1 = QString::startsWith(param_1,0x3a,1);
      if (iVar1 == 0) {
        QString::split(local_24,param_1,0x2e,0,1);
        iVar1 = *(int *)(local_24[0] + 0xc) - *(int *)(local_24[0] + 8);
        uVar2 = 0;
        if (0 < iVar1) {
          piVar4 = (int *)(local_24[0] + (*(int *)(local_24[0] + 8) + 0x40000003) * 4);
          iVar6 = 0;
          do {
            piVar4 = piVar4 + 1;
            iVar5 = *piVar4;
            iVar7 = *(int *)(iVar5 + 4);
            if (iVar7 == 0) goto LAB_000319d4;
            iVar3 = *(int *)(iVar5 + 0xc);
            if ((ushort)(*(short *)(iVar5 + iVar3) - 0x30U) < 10) goto LAB_000319d4;
            for (iVar8 = 0; iVar8 < iVar7; iVar8 = iVar8 + 1) {
              uVar9 = FUN_00031666(*(undefined2 *)(iVar5 + iVar3 + iVar8 * 2));
              iVar1 = (int)((ulonglong)uVar9 >> 0x20);
              if ((int)uVar9 == 0) {
                uVar2 = 0;
                goto LAB_000319d4;
              }
              piVar4 = extraout_r2;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 != iVar1);
          uVar2 = 1;
        }
LAB_000319d4:
        FUN_00022f88(local_24);
      }
      else {
        uVar2 = isValidUniqueConnectionName(param_1);
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
