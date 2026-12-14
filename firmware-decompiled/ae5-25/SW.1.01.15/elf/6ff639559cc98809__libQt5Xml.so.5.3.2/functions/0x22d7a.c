// 功能：实现 fetchData：查询、读取或获取所需数据；调用 QXmlInputSource::fetchData、QTextStream::device、QTextStream::string、QByteArray::QByteArray、FUN_00021e38，操作全局量 LAB_00022df8、LAB_00022e04，根据条件分支处理，包含循环遍历。
// 名称：fetchData
// 地址：0x22d7a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlInputSource::fetchData() */

void QXmlInputSource::fetchData(void)

{
  undefined4 *puVar1;
  int *in_r0;
  int iVar2;
  int iVar3;
  undefined4 *in_r1;
  uint uVar4;
  code *pcVar5;
  int *piVar6;
  longlong lVar7;
  undefined4 *local_28;
  undefined4 *puStack_24;

  local_28 = &QArrayData::shared_null;
  piVar6 = *(int **)in_r0[1];
  puStack_24 = in_r1;
  if (piVar6 == (int *)0x0) {
    if (((undefined4 *)in_r0[1])[1] == 0) goto LAB_00022df8;
    piVar6 = (int *)QTextStream::device();
    if (piVar6 != (int *)0x0) goto LAB_00022e04;
    if ((*(int *)(in_r0[1] + 4) != 0) && (iVar2 = QTextStream::string(), iVar2 != 0)) {
      piVar6 = (int *)QTextStream::string();
      iVar2 = *piVar6;
      QByteArray::QByteArray
                ((QByteArray *)&puStack_24,(char *)(*(int *)(iVar2 + 0xc) + iVar2),
                 *(int *)(iVar2 + 4) << 1);
      puVar1 = local_28;
      local_28 = puStack_24;
      puStack_24 = puVar1;
      FUN_00021e38((QByteArray *)&puStack_24);
    }
  }
  else {
LAB_00022e04:
    iVar2 = QIODevice::isOpen();
    if ((iVar2 != 0) || (iVar2 = (**(code **)(*piVar6 + 0x34))(piVar6,1), iVar2 != 0)) {
      QByteArray::resize((int)&local_28);
      QByteArray::data((QByteArray *)&local_28);
      lVar7 = QIODevice::read((char *)piVar6,0x400);
      if (lVar7 != -1) {
        while( true ) {
          iVar2 = (int)((ulonglong)lVar7 >> 0x20);
          uVar4 = (uint)lVar7;
          if (((int)(uint)(uVar4 < 4) <= iVar2) ||
             (iVar3 = (**(code **)(*piVar6 + 0x5c))(piVar6,0xffffffff), iVar3 == 0)) break;
          QByteArray::data((QByteArray *)&local_28);
          iVar2 = QIODevice::read((char *)piVar6,
                                  CONCAT44(-(uint)(0x400 < uVar4) - iVar2,0x400 - uVar4));
          if (iVar2 < 1) break;
          lVar7 = lVar7 + iVar2;
        }
      }
      QByteArray::resize((int)&local_28);
    }
  }
  pcVar5 = *(code **)(*in_r0 + 8);
  (**(code **)(*in_r0 + 0x20))(&puStack_24);
  (*pcVar5)();
  FUN_00021dbe(&puStack_24);
LAB_00022df8:
  FUN_00021e38(&local_28);
  return;
}
