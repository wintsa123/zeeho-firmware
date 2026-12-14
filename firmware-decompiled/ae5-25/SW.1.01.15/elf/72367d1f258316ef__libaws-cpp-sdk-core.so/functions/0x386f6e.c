// 功能：XMLNode 的 Value 实现：返回 XML 节点关联的名称/文本值字符串。
// 名称：Value
// 地址：0x386f6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::Value() const */

undefined4 __thiscall Aws::External::tinyxml2::XMLNode::Value(XMLNode *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (**(code **)(*(int *)this + 0x24))(this);
  if (iVar1 == 0) {
    uVar2 = StrPair::GetStr((StrPair *)(this + 0xc));
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
