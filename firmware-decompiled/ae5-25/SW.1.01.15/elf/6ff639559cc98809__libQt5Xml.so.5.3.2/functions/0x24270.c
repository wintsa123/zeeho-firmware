// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002364c、FUN_00023630、QXmlAttributes::append、QXmlNamespaceSupport::splitName、FUN_00021b1a，使用字符串 "xmlns"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024270
// 地址：0x24270
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_00024270(int param_1)

{
  QString *pQVar1;
  QString *pQVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  QXmlNamespaceSupport *this;
  undefined4 *local_40;
  undefined4 *puStack_3c;
  undefined4 *local_38;
  QString aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;

  local_40 = &QArrayData::shared_null;
  puStack_3c = &QArrayData::shared_null;
  local_38 = &QArrayData::shared_null;
  pQVar1 = (QString *)FUN_0002364c();
  pQVar2 = (QString *)FUN_00023630(param_1);
  uVar6 = (uint)*(byte *)(param_1 + 0x40);
  if (uVar6 == 0) {
    uVar6 = 1;
    QXmlAttributes::append
              ((QXmlAttributes *)(param_1 + 0x44),pQVar1,(QString *)&local_40,(QString *)&puStack_3c
               ,pQVar2);
  }
  else {
    this = (QXmlNamespaceSupport *)(param_1 + 0x58);
    QXmlNamespaceSupport::splitName(this,pQVar1,(QString *)&local_38,(QString *)&puStack_3c);
    FUN_00021b1a(&local_30,"xmlns");
    uVar3 = QString::operator==((QString *)&local_38,local_30,uStack_2c);
    if (uVar3 == 0) {
      QXmlNamespaceSupport::processName
                (this,pQVar1,true,(QString *)&local_40,(QString *)&puStack_3c);
      QXmlAttributes::append
                ((QXmlAttributes *)(param_1 + 0x44),pQVar1,(QString *)&local_40,
                 (QString *)&puStack_3c,pQVar2);
    }
    else {
      QXmlNamespaceSupport::setPrefix((QString *)this,(QString *)&puStack_3c);
      if (*(char *)(param_1 + 0x41) != '\0') {
        FUN_00021b1a(&local_30,"http://www.w3.org/2000/xmlns/");
        FUN_00021b64(aQStack_34,local_30,uStack_2c);
        QXmlAttributes::append
                  ((QXmlAttributes *)(param_1 + 0x44),pQVar1,aQStack_34,(QString *)&puStack_3c,
                   pQVar2);
        FUN_00021dbe(aQStack_34);
      }
      piVar4 = *(int **)(param_1 + 0x7c);
      if ((piVar4 == (int *)0x0) ||
         (iVar5 = (**(code **)(*piVar4 + 0x14))(piVar4,(QString *)&puStack_3c,pQVar2), iVar5 != 0))
      {
        uVar6 = uVar3;
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x7c) + 0x34))(&local_30);
        FUN_00023594(param_1,&local_30);
        FUN_00021dbe(&local_30);
        uVar6 = 0;
      }
    }
  }
  FUN_00021dbe((QString *)&local_38);
  FUN_00021dbe((QString *)&puStack_3c);
  FUN_00021dbe((QString *)&local_40);
  return uVar6;
}
