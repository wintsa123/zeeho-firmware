// 功能：功能未能确认；可见对 External::tinyxml2::XMLNode::GetDocument、__assert_fail 的调用。
// 名称：SetText
// 地址：0x393b16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::SetText(std::__cxx11::string const&) */

void Aws::Utils::Xml::XmlNode::SetText(string *param_1)

{
  int iVar1;
  char *pcVar2;
  XMLNode *pXVar3;
  int iVar4;
  XMLDocument *this;

  if (*(int *)param_1 != 0) {
    if ((*(int *)(param_1 + 4) == 0) ||
       (iVar4 = **(int **)(param_1 + 4),
       iVar1 = External::tinyxml2::XMLNode::GetDocument(*(XMLNode **)param_1), iVar4 != iVar1)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("m_doc && m_doc->m_doc == m_node->GetDocument()",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/xml/XmlSerializer.cpp"
                    ,0x89,"void Aws::Utils::Xml::XmlNode::SetText(const String&)");
    }
    this = (XMLDocument *)**(undefined4 **)(param_1 + 4);
    pcVar2 = (char *)std::__cxx11::string::c_str();
    pXVar3 = (XMLNode *)External::tinyxml2::XMLDocument::NewText(this,pcVar2);
    External::tinyxml2::XMLNode::InsertEndChild(*(XMLNode **)param_1,pXVar3);
  }
  return;
}
