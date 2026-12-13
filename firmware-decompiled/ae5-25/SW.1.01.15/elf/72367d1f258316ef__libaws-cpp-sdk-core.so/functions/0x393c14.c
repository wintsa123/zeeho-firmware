// 功能：功能未能确认；可见对 External::tinyxml2::XMLNode::GetDocument、__assert_fail 的调用。
// 名称：CreateSiblingElement
// 地址：0x393c14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::CreateSiblingElement(std::__cxx11::string const&) */

XmlNode * __thiscall Aws::Utils::Xml::XmlNode::CreateSiblingElement(XmlNode *this,string *param_1)

{
  int iVar1;
  char *pcVar2;
  XMLNode *pXVar3;
  XMLNode *this_00;
  int iVar4;
  XMLDocument *this_01;

  if ((*(int *)(param_1 + 4) == 0) ||
     (iVar4 = **(int **)(param_1 + 4),
     iVar1 = External::tinyxml2::XMLNode::GetDocument(*(XMLNode **)param_1), iVar4 != iVar1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_doc && m_doc->m_doc == m_node->GetDocument()",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/xml/XmlSerializer.cpp"
                  ,0x98,
                  "Aws::Utils::Xml::XmlNode Aws::Utils::Xml::XmlNode::CreateSiblingElement(const String&)"
                 );
  }
  this_01 = (XMLDocument *)**(undefined4 **)(param_1 + 4);
  pcVar2 = (char *)std::__cxx11::string::c_str();
  pXVar3 = (XMLNode *)External::tinyxml2::XMLDocument::NewElement(this_01,pcVar2);
  this_00 = (XMLNode *)External::tinyxml2::XMLNode::Parent(*(XMLNode **)param_1);
  pXVar3 = (XMLNode *)External::tinyxml2::XMLNode::InsertEndChild(this_00,pXVar3);
  XmlNode(this,pXVar3,*(XmlDocument **)(param_1 + 4));
  return this;
}
