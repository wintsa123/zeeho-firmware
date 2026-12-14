// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QXmlInputSource::init、operator_new、FUN_00021dbe、QByteArray::clear、QString::clear，读写参数对象字段，返回处理结果。
// 名称：init
// 地址：0x23474
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlInputSource::init() */

void QXmlInputSource::init(void)

{
  int *in_r0;
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *local_14;

  puVar1 = operator_new(0x2c);
  pcVar3 = *(code **)(*in_r0 + 8);
  local_14 = &QArrayData::shared_null;
  puVar1[2] = &QArrayData::shared_null;
  puVar1[8] = &QArrayData::shared_null;
  puVar1[9] = &QArrayData::shared_null;
  in_r0[1] = (int)puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  (*pcVar3)();
  FUN_00021dbe(&local_14);
  iVar2 = in_r0[1];
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined1 *)(iVar2 + 0x18) = 1;
  QByteArray::clear();
  QString::clear();
  *(undefined1 *)(in_r0[1] + 0x28) = 1;
  return;
}
