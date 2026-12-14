// 功能：实现 prefixes：处理相关业务逻辑；调用 QXmlNamespaceSupport::prefixes、FUN_00029aa4、FUN_00029bf0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：prefixes
// 地址：0x239d4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlNamespaceSupport::prefixes() const */

void QXmlNamespaceSupport::prefixes(void)

{
  int iVar1;
  undefined4 *in_r0;
  int *in_r1;
  int local_1c [2];

  *in_r0 = &QListData::shared_null;
  local_1c[0] = *(int *)(*in_r1 + 4);
  if (*(int *)(local_1c[0] + 0xc) == 0) {
    local_1c[0] = local_1c[0] + 8;
  }
  else {
    local_1c[0] = *(int *)(local_1c[0] + 0x14);
  }
  while (iVar1 = local_1c[0], local_1c[0] != *(int *)(*in_r1 + 4) + 8) {
    FUN_00029aa4(local_1c);
    if (*(int *)(*(int *)(iVar1 + 0xc) + 4) != 0) {
      FUN_00029bf0();
    }
  }
  return;
}
