// 功能：实现 uri：处理相关业务逻辑；调用 QXmlNamespaceSupport::uri、FUN_0002a186、FUN_00029c28、FUN_0002a1d0、FUN_00021dbe，根据条件分支处理，返回处理结果。
// 名称：uri
// 地址：0x24160
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlNamespaceSupport::uri(QString const&) const */

QString * QXmlNamespaceSupport::uri(QString *param_1)

{
  int *in_r1;
  int iVar1;
  int iVar2;
  int *local_1c;

  iVar2 = *in_r1;
  iVar1 = iVar2 + 4;
  local_1c = in_r1;
  FUN_0002a186(iVar1);
  iVar2 = FUN_00029c28(*(undefined4 *)(iVar2 + 4));
  if (iVar2 == 0) {
    local_1c = &QArrayData::shared_null;
    iVar2 = FUN_0002a1d0(iVar1);
    FUN_00021dbe(&local_1c);
  }
  *(undefined4 *)param_1 = *(undefined4 *)(iVar2 + 0x10);
  FUN_00021d28();
  return param_1;
}
