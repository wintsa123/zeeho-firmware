// 功能：GetBucketLocationResult：执行赋值操作。
// 名称：operator=
// 地址：0x1e476a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketLocationResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketLocationResult * __thiscall
Aws::S3::Model::GetBucketLocationResult::operator=
          (GetBucketLocationResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  string asStack_60 [24];
  string asStack_48 [24];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  undefined4 local_14;

  local_14 = AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::GetPayload
                       ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  Aws::Utils::Xml::XmlDocument::GetRootElement();
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
    std::__cxx11::string::c_str();
    Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_48);
    pcVar2 = (char *)std::__cxx11::string::c_str();
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,pcVar2,aaStack_18);
    uVar3 = BucketLocationConstraintMapper::GetBucketLocationConstraintForName(asStack_60);
    *(undefined4 *)this = uVar3;
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    std::__cxx11::string::~string(asStack_48);
    std::__cxx11::string::~string(asStack_30);
  }
  return this;
}
