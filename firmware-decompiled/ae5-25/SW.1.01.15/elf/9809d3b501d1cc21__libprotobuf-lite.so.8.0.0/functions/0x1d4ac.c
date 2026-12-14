// 功能：实现 GetString：查询、读取或获取所需数据；调用 google::protobuf::internal::ExtensionSet::GetString，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：GetString
// 地址：0x1d4ac
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::GetString(int, std::__cxx11::string const&) const */

string * __thiscall
google::protobuf::internal::ExtensionSet::GetString(ExtensionSet *this,int param_1,string *param_2)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;

  if (*(ExtensionSet **)(this + 8) != (ExtensionSet *)0x0) {
    pEVar1 = *(ExtensionSet **)(this + 8);
    pEVar3 = this + 4;
    do {
      if (*(int *)(pEVar1 + 0x10) < param_1) {
        pEVar2 = *(ExtensionSet **)(pEVar1 + 0xc);
      }
      else {
        pEVar2 = *(ExtensionSet **)(pEVar1 + 8);
        pEVar3 = pEVar1;
      }
      pEVar1 = pEVar2;
    } while (pEVar2 != (ExtensionSet *)0x0);
    if ((this + 4 != pEVar3) && (*(int *)(pEVar3 + 0x10) <= param_1)) {
      if (-1 < (int)((uint)(byte)pEVar3[0x22] << 0x1f)) {
        param_2 = *(string **)(pEVar3 + 0x18);
      }
      return param_2;
    }
  }
  return param_2;
}
