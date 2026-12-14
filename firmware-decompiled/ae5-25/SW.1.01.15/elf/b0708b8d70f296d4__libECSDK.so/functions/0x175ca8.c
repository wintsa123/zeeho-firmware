// 功能：实现 parse：解析输入并执行相应处理流程；调用 Json::Reader::parse、FUN_001722a0、std::__cxx11::string::swap、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：parse
// 地址：0x175ca8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Reader::parse(std::__cxx11::string const&, Json::Value&, bool) */

undefined4 __thiscall Json::Reader::parse(Reader *this,string *param_1,Value *param_2,bool param_3)

{
  undefined4 uVar1;
  string *psVar2;
  int iVar3;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  psVar2 = *(string **)param_1;
  if (psVar2 == param_1 + 8) {
    iVar3 = 0xf;
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
  }
  local_30[0] = auStack_28;
  FUN_001722a0((string *)local_30,psVar2,psVar2 + iVar3);
  std::__cxx11::string::swap((string *)local_30,(string *)(this + 0x50));
  uVar1 = parse(this,*(char **)(this + 0x50),*(char **)(this + 0x50) + *(int *)(this + 0x54),param_2
                ,param_3);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  return uVar1;
}
