// 功能：CompletedMultipartUpload：执行赋值操作。
// 名称：operator=
// 地址：0x1d21ae
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompletedMultipartUpload::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

CompletedMultipartUpload * __thiscall
Aws::S3::Model::CompletedMultipartUpload::operator=(CompletedMultipartUpload *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_c4 [8];
  XmlNode aXStack_bc [8];
  XmlNode aXStack_b4 [8];
  CompletedPart aCStack_ac [148];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_b4,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_bc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_c4,aXStack_bc);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        CompletedPart::CompletedPart(aCStack_ac,aXStack_c4);
        std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::
        push_back((vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>
                   *)this,aCStack_ac);
        CompletedPart::~CompletedPart(aCStack_ac);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_c4,aXStack_18);
      }
      this[0xc] = (CompletedMultipartUpload)0x1;
    }
  }
  return this;
}
