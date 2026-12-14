// 功能：检查文档一致性后创建指定名称的子元素并挂到当前节点，返回包装后的 XmlNode。
// 名称：CreateChildElement
// 地址：0x393b90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::CreateChildElement(std::__cxx11::string const&) */

XmlNode * __thiscall Aws::Utils::Xml::XmlNode::CreateChildElement(XmlNode *this,string *param_1)

{
  int iVar1;
  char *pcVar2;
  XMLNode *pXVar3;
  int iVar4;
  XMLDocument *this_00;

  if ((*(int *)(param_1 + 4) == 0) ||
     (iVar4 = **(int **)(param_1 + 4),
     iVar1 = External::tinyxml2::XMLNode::GetDocument(*(XMLNode **)param_1), iVar4 != iVar1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_doc && m_doc->m_doc == m_node->GetDocument()",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/xml/XmlSerializer.cpp"
                  ,0x91,
                  "Aws::Utils::Xml::XmlNode Aws::Utils::Xml::XmlNode::CreateChildElement(const String&)"
                 );
  }
  this_00 = (XMLDocument *)**(undefined4 **)(param_1 + 4);
  pcVar2 = (char *)std::__cxx11::string::c_str();
  pXVar3 = (XMLNode *)External::tinyxml2::XMLDocument::NewElement(this_00,pcVar2);
  pXVar3 = (XMLNode *)External::tinyxml2::XMLNode::InsertEndChild(*(XMLNode **)param_1,pXVar3);
  XmlNode(this,pXVar3,*(XmlDocument **)(param_1 + 4));
  return this;
}
