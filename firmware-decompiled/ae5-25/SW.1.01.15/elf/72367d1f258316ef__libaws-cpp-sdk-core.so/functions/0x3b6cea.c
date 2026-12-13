// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x3b6cea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,
   Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::Outcome(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>&&) */

Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
* __thiscall
Aws::Utils::
Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
::Outcome(Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          *this,AmazonWebServiceResult *param_1)

{
  AmazonWebServiceResult *pAVar1;

  pAVar1 = std::forward<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>>((type *)param_1);
  AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::AmazonWebServiceResult
            ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)this,pAVar1);
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x20));
  this[0xcc] = (Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                )0x1;
  *(undefined4 *)(this + 0xd0) = 0;
  return this;
}
