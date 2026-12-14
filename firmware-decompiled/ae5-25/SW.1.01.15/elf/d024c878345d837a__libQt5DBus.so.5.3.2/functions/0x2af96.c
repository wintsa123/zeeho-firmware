// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00022ea8、QListData::detach、FUN_00024bcc、FUN_00022ef4、FUN_00025164，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002af96
// 地址：0x2af96
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002af96(int *param_1,QString *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  QString *pQVar6;
  QString *pQVar7;
  int iVar8;
  int *piVar9;
  QString *local_1c;

  iVar4 = *param_1;
  iVar8 = *(int *)(iVar4 + 0xc);
  if (0 < iVar8 - *(int *)(iVar4 + 8)) {
    pQVar6 = (QString *)(iVar4 + 0x10 + (*(int *)(iVar4 + 8) + -1) * 4);
    piVar9 = param_1;
    local_1c = param_2;
    do {
      pQVar6 = pQVar6 + 4;
      if ((QString *)(iVar4 + 0x10 + iVar8 * 4) == pQVar6) {
        return 0;
      }
      iVar1 = operator==(pQVar6,param_2);
    } while (iVar1 == 0);
    iVar4 = (int)pQVar6 - (*param_1 + 0x10 + *(int *)(*param_1 + 8) * 4);
    if (iVar4 != -4) {
      local_1c = *(QString **)param_2;
      FUN_00022ea8();
      puVar5 = (uint *)*param_1;
      if (1 < *puVar5) {
        uVar3 = puVar5[2];
        uVar2 = QListData::detach((int)param_1);
        iVar8 = *param_1;
        FUN_00024bcc(iVar8 + 0x10 + *(int *)(iVar8 + 8) * 4,iVar8 + 0x10 + *(int *)(iVar8 + 0xc) * 4
                     ,puVar5 + uVar3 + 4,*(int *)(iVar8 + 8),piVar9);
        iVar8 = FUN_00022ef4(uVar2);
        if (iVar8 == 0) {
          FUN_00025164(uVar2);
        }
      }
      iVar8 = *param_1;
      iVar1 = *(int *)(iVar8 + 0xc);
      pQVar7 = (QString *)(iVar8 + 0x10 + (*(int *)(iVar8 + 8) + (iVar4 >> 2)) * 4);
      FUN_00022f08(pQVar7);
      pQVar6 = pQVar7;
      while (pQVar7 = pQVar7 + 4, pQVar7 != (QString *)(iVar8 + 0x10 + iVar1 * 4)) {
        iVar4 = operator==(pQVar7,(QString *)&local_1c);
        if (iVar4 == 0) {
          *(undefined4 *)pQVar6 = *(undefined4 *)pQVar7;
          pQVar6 = pQVar6 + 4;
        }
        else {
          FUN_00022f08(pQVar7);
        }
      }
      iVar4 = (int)pQVar7 - (int)pQVar6 >> 2;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) - iVar4;
      FUN_00022f08((QString *)&local_1c);
      return iVar4;
    }
  }
  return 0;
}
