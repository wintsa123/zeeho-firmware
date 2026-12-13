// 功能：CJsonObject：比较两个值是否相等。
// 名称：operator==
// 地址：0x15760
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::TEMPNAMEPLACEHOLDERVALUE(neb::CJsonObject const&) const */

bool __thiscall neb::CJsonObject::operator==(CJsonObject *this,CJsonObject *param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 *local_40;
  size_t local_3c;
  undefined1 auStack_38 [16];
  undefined1 *local_28;
  size_t sStack_24;
  undefined1 auStack_20 [20];

  ToString_abi_cxx11_();
  ToString_abi_cxx11_();
  if (local_3c == sStack_24) {
    bVar2 = true;
    if (local_3c != 0) {
      iVar1 = memcmp(local_40,local_28,local_3c);
      bVar2 = iVar1 == 0;
    }
  }
  else {
    bVar2 = false;
  }
  if (local_28 != auStack_20) {
    operator_delete(local_28);
  }
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  return bVar2;
}
