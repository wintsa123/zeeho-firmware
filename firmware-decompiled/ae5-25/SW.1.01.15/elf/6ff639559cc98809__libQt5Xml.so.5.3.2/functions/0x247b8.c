// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00021dbe、FUN_0002a94c、QXmlNamespaceSupport::popContext、FUN_0002aadc、FUN_0002aafe，操作全局量 LAB_0002492a、LAB_00024842，根据条件分支处理，包含循环遍历。
// 名称：FUN_000247b8
// 地址：0x247b8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000247b8(undefined4 *param_1)

{
  QString *pQVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  code *pcVar9;
  undefined4 *local_3c;
  undefined4 *puStack_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *apuStack_2c [2];

  piVar8 = (int *)param_1[0x1f];
  local_3c = &QArrayData::shared_null;
  puStack_38 = &QArrayData::shared_null;
  if (piVar8 == (int *)0x0) {
    puVar6 = (uint *)*param_1;
    uVar5 = puVar6[1] - 1;
    if (*puVar6 < 2) {
      puVar6[1] = uVar5;
      FUN_00021dbe(puVar6[3] + uVar5 * 4 + (int)puVar6);
    }
    else {
      FUN_0002a94c(param_1,uVar5,puVar6[2] & 0x7fffffff,0);
    }
    iVar3 = 1;
    QXmlNamespaceSupport::popContext();
  }
  else if (*(char *)(param_1 + 0x10) == '\0') {
    pcVar9 = *(code **)(*piVar8 + 0x1c);
    local_30 = &QArrayData::shared_null;
    apuStack_2c[0] = &QArrayData::shared_null;
    uVar2 = FUN_0002aadc();
    iVar3 = (*pcVar9)(piVar8,&local_30,apuStack_2c,uVar2,param_1 + 0x11);
    FUN_00021dbe(apuStack_2c);
    FUN_00021dbe(&local_30);
    piVar8 = (int *)param_1[0x1f];
    if (iVar3 == 0) {
      pcVar9 = *(code **)(*piVar8 + 0x34);
      iVar3 = 0;
    }
    else {
      pcVar9 = *(code **)(*piVar8 + 0x20);
      local_34 = &QArrayData::shared_null;
      local_30 = &QArrayData::shared_null;
      FUN_0002aafe(apuStack_2c,param_1);
      iVar3 = (*pcVar9)(piVar8,&local_34,&local_30,apuStack_2c);
      FUN_00021dbe(apuStack_2c);
      FUN_00021dbe(&local_30);
      FUN_00021dbe(&local_34);
      if (iVar3 != 0) goto LAB_0002492a;
      piVar8 = (int *)param_1[0x1f];
      pcVar9 = *(code **)(*piVar8 + 0x34);
    }
    (*pcVar9)(apuStack_2c,piVar8);
    FUN_00023594(param_1,apuStack_2c);
    FUN_00021dbe(apuStack_2c);
  }
  else {
    pQVar1 = (QString *)FUN_0002aadc();
    QXmlNamespaceSupport::processName
              ((QXmlNamespaceSupport *)(param_1 + 0x16),pQVar1,false,(QString *)&local_3c,
               (QString *)&puStack_38);
    piVar8 = (int *)param_1[0x1f];
    pcVar9 = *(code **)(*piVar8 + 0x1c);
    uVar2 = FUN_0002aadc(param_1);
    iVar3 = (*pcVar9)(piVar8,(QString *)&local_3c,(QString *)&puStack_38,uVar2,param_1 + 0x11);
    piVar8 = (int *)param_1[0x1f];
    if (iVar3 == 0) {
      pcVar9 = *(code **)(*piVar8 + 0x34);
    }
    else {
      pcVar9 = *(code **)(*piVar8 + 0x20);
      FUN_0002aafe(apuStack_2c,param_1);
      iVar3 = (*pcVar9)(piVar8,(QString *)&local_3c,(QString *)&puStack_38,apuStack_2c);
      FUN_00021dbe(apuStack_2c);
      piVar8 = (int *)param_1[0x1f];
      if (iVar3 != 0) {
        local_34 = &QListData::shared_null;
        local_30 = &QListData::shared_null;
        if (piVar8 != (int *)0x0) {
          QXmlNamespaceSupport::prefixes();
          FUN_00029b50(&local_34,apuStack_2c);
          FUN_00029a4e(apuStack_2c);
        }
        QXmlNamespaceSupport::popContext();
        QXmlNamespaceSupport::prefixes();
        FUN_00029b50(&local_30,apuStack_2c);
        FUN_00029a4e(apuStack_2c);
        FUN_00029d7a(&local_34);
        puVar7 = local_34 + local_34[2] + 4;
        while( true ) {
          FUN_00029d7a(&local_34);
          if (puVar7 == local_34 + local_34[3] + 4) break;
          iVar4 = QtPrivate::QStringList_contains(&local_30,puVar7,1);
          if ((iVar4 == 0) &&
             (iVar4 = (**(code **)(*(int *)param_1[0x1f] + 0x18))((int *)param_1[0x1f],puVar7),
             iVar4 == 0)) {
            (**(code **)(*(int *)param_1[0x1f] + 0x34))(apuStack_2c);
            FUN_00023594(param_1,apuStack_2c);
            FUN_00021dbe(apuStack_2c);
            FUN_00029a4e(&local_30);
            FUN_00029a4e(&local_34);
            goto LAB_00024842;
          }
          puVar7 = puVar7 + 1;
        }
        FUN_00029a4e(&local_30);
        FUN_00029a4e(&local_34);
        goto LAB_0002492a;
      }
      pcVar9 = *(code **)(*piVar8 + 0x34);
    }
    (*pcVar9)(apuStack_2c,piVar8);
    FUN_00023594(param_1,apuStack_2c);
    FUN_00021dbe(apuStack_2c);
LAB_00024842:
    iVar3 = 0;
  }
LAB_0002492a:
  FUN_00021dbe((QString *)&puStack_38);
  FUN_00021dbe((QString *)&local_3c);
  return iVar3;
}
