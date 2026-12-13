// 功能：NotificationConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x20372e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NotificationConfiguration::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

NotificationConfiguration * __thiscall
Aws::S3::Model::NotificationConfiguration::operator=
          (NotificationConfiguration *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_188 [8];
  XmlNode aXStack_180 [8];
  XmlNode aXStack_178 [8];
  XmlNode aXStack_170 [8];
  XmlNode aXStack_168 [8];
  XmlNode aXStack_160 [8];
  XmlNode aXStack_158 [8];
  XmlNode aXStack_150 [8];
  TopicConfiguration aTStack_148 [96];
  XmlNode aXStack_e8 [8];
  QueueConfiguration aQStack_e0 [96];
  XmlNode aXStack_80 [8];
  LambdaFunctionConfiguration aLStack_78 [96];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_150,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_158);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_178,aXStack_158);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        TopicConfiguration::TopicConfiguration(aTStack_148,aXStack_178);
        std::
        vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
        ::push_back((vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
                     *)this,aTStack_148);
        TopicConfiguration::~TopicConfiguration(aTStack_148);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_e8);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_178,aXStack_e8);
      }
      this[0xc] = (NotificationConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_160);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_180,aXStack_160);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        QueueConfiguration::QueueConfiguration(aQStack_e0,aXStack_180);
        std::
        vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
        ::push_back((vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
                     *)(this + 0x10),aQStack_e0);
        QueueConfiguration::~QueueConfiguration(aQStack_e0);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_80);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_180,aXStack_80);
      }
      this[0x1c] = (NotificationConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_168);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_188,aXStack_168);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        LambdaFunctionConfiguration::LambdaFunctionConfiguration(aLStack_78,aXStack_188);
        std::
        vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
        ::push_back((vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                     *)(this + 0x20),aLStack_78);
        LambdaFunctionConfiguration::~LambdaFunctionConfiguration(aLStack_78);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_188,aXStack_18);
      }
      this[0x2c] = (NotificationConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_170);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      EventBridgeConfiguration::operator=((EventBridgeConfiguration *)(this + 0x2d),aXStack_170);
      this[0x2e] = (NotificationConfiguration)0x1;
    }
  }
  return this;
}
