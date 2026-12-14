// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00013786、FUN_0001375c、QArrayData::deallocate、QListData::dispose、qEnvironmentVariableIsSet，使用字符串 "enable_fonts"，并访问全局量 PTR_FUN_0001347c_1_00024d9c，根据条件分支处理。
// 名称：FUN_00013524
// 地址：0x13524
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

QPlatformScreen * FUN_00013524(QPlatformScreen *param_1)

{
  Data *pDVar1;
  QString *pQVar2;
  int iVar3;
  int iVar4;
  QPlatformScreen *this;
  undefined4 uVar5;
  Data *pDVar6;
  Data *pDVar7;
  Data *local_38;
  int local_34;
  QString *local_30;
  Data *local_2c;

  uVar5 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined ***)param_1 = &PTR_FUN_0001347c_1_00024d9c;
  FUN_00013786(&local_38);
  local_30 = (QString *)(local_38 + *(int *)(local_38 + 8) * 4 + 0x10);
  local_2c = local_38 + *(int *)(local_38 + 0xc) * 4 + 0x10;
  while( true ) {
    pQVar2 = local_30;
    local_34 = 1;
    iVar3 = 1;
    if (local_30 == (QString *)local_2c) break;
    do {
      local_34 = iVar3;
      iVar3 = QString::operator==(pQVar2,0xc,"enable_fonts");
      if (iVar3 != 0) {
        uVar5 = 2;
      }
      iVar3 = local_34 + -1;
    } while (local_34 + -1 != 0);
    local_30 = local_30 + 4;
  }
  iVar3 = FUN_0001375c(local_38);
  pDVar1 = local_38;
  if (iVar3 == 0) {
    pDVar7 = local_38 + *(int *)(local_38 + 8) * 4 + 0x10;
    pDVar6 = local_38 + *(int *)(local_38 + 0xc) * 4 + 0x10;
    while (pDVar7 != pDVar6) {
      pDVar6 = pDVar6 + -4;
      iVar3 = FUN_0001375c(*(undefined4 *)pDVar6);
      if (iVar3 == 0) {
        QArrayData::deallocate(*(QArrayData **)pDVar6,2,4);
      }
    }
    QListData::dispose(pDVar1);
  }
  *(undefined4 *)(param_1 + 8) = uVar5;
  iVar3 = qEnvironmentVariableIsSet("QT_DEBUG_BACKINGSTORE");
  if (iVar3 != 0) {
    qgetenv((char *)&local_38);
    iVar3 = QByteArray::toInt((bool *)&local_38,0);
    iVar4 = FUN_0001375c(local_38);
    if (iVar4 == 0) {
      QArrayData::deallocate((QArrayData *)local_38,1,4);
    }
    if (0 < iVar3) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 3;
    }
  }
  this = operator_new(0x28);
  QPlatformScreen::QPlatformScreen(this);
  *(undefined ***)this = &PTR_FUN_000136d4_1_00024cfc;
  *(undefined4 *)(this + 0x18) = 0x20;
  *(undefined4 *)(this + 0x1c) = 6;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0xef;
  *(undefined4 *)(this + 0x14) = 0x13f;
  QPlatformIntegration::screenAdded(param_1);
  return param_1;
}
