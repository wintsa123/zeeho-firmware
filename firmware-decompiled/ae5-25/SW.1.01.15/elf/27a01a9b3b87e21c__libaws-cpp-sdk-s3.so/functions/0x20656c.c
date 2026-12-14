// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement、std::__cxx11::string::~string，使用字符串 "PartNumber"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0020656c
// 地址：0x20656c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_0020656c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iStack_36c;
  undefined4 auStack_368 [133];
  int *piStack_154;

  iVar1 = *param_1;
  puVar2 = (undefined4 *)param_1[1];
  piVar3 = (int *)param_1[3];
  piVar4 = piVar3;
  if (iVar1 != 0) {
    if (param_1 + 4 != (int *)0x0) {
      piVar4 = &iStack_36c;
      puVar2 = auStack_368;
      piStack_154 = piVar3;
    }
    *puVar2 = param_1 + 4;
    *piVar4 = iVar1;
    std::__cxx11::stringstream::stringstream((stringstream *)(piVar4 + 0xe));
    puVar2 = (undefined4 *)(uint)*(byte *)(piVar4[1] + 4);
  }
  if (puVar2 != (undefined4 *)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              ((string *)(piVar4 + 0x42),"PartNumber",(allocator *)(piVar4 + 0x48));
    Aws::Utils::Xml::XmlNode::CreateChildElement((string *)(piVar4 + 0xc));
    std::__cxx11::string::~string((string *)(piVar4 + 0x42));
    std::allocator<char>::~allocator((allocator<char> *)(piVar4 + 0x48));
    std::ostream::operator<<((ostream *)(piVar4 + 0x10),*(int *)piVar4[1]);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText((string *)(piVar4 + 0xc));
    std::__cxx11::string::~string((string *)(piVar4 + 0x49));
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)(piVar4 + 0x4f),"",(allocator *)(piVar4 + 0x55));
    std::__cxx11::stringstream::str((string *)(piVar4 + 0xe));
    std::__cxx11::string::~string((string *)(piVar4 + 0x4f));
    std::allocator<char>::~allocator((allocator<char> *)(piVar4 + 0x55));
  }
  if (*(char *)(piVar4[1] + 0x10) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)(piVar4 + 0x56),"Size",(allocator *)(piVar4 + 0x5c));
    Aws::Utils::Xml::XmlNode::CreateChildElement((string *)(piVar4 + 10));
    std::__cxx11::string::~string((string *)(piVar4 + 0x56));
    std::allocator<char>::~allocator((allocator<char> *)(piVar4 + 0x5c));
    std::ostream::operator<<((ostream *)(piVar4 + 0x10),*(longlong *)(piVar4[1] + 8));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText((string *)(piVar4 + 10));
    std::__cxx11::string::~string((string *)(piVar4 + 0x5d));
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)(piVar4 + 99),"",(allocator *)(piVar4 + 0x69));
    std::__cxx11::stringstream::str((string *)(piVar4 + 0xe));
    std::__cxx11::string::~string((string *)(piVar4 + 99));
    std::allocator<char>::~allocator((allocator<char> *)(piVar4 + 0x69));
  }
  if (*(char *)(piVar4[1] + 0x2c) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              ((string *)(piVar4 + 0x6a),"ChecksumCRC32",(allocator *)(piVar4 + 0x70));
    Aws::Utils::Xml::XmlNode::CreateChildElement((string *)(piVar4 + 8));
    std::__cxx11::string::~string((string *)(piVar4 + 0x6a));
    std::allocator<char>::~allocator((allocator<char> *)(piVar4 + 0x70));
    Aws::Utils::Xml::XmlNode::SetText((string *)(piVar4 + 8));
  }
  if (*(char *)(piVar4[1] + 0x48) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              ((string *)(piVar4 + 0x71),"ChecksumCRC32C",(allocator *)(piVar4 + 0x77));
    Aws::Utils::Xml::XmlNode::CreateChildElement((string *)(piVar4 + 6));
    std::__cxx11::string::~string((string *)(piVar4 + 0x71));
    std::allocator<char>::~allocator((allocator<char> *)(piVar4 + 0x77));
    Aws::Utils::Xml::XmlNode::SetText((string *)(piVar4 + 6));
  }
  if (*(char *)(piVar4[1] + 100) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              ((string *)(piVar4 + 0x78),"ChecksumSHA1",(allocator *)(piVar4 + 0x7e));
    Aws::Utils::Xml::XmlNode::CreateChildElement((string *)(piVar4 + 4));
    std::__cxx11::string::~string((string *)(piVar4 + 0x78));
    std::allocator<char>::~allocator((allocator<char> *)(piVar4 + 0x7e));
    Aws::Utils::Xml::XmlNode::SetText((string *)(piVar4 + 4));
  }
  if (*(char *)(piVar4[1] + 0x80) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              ((string *)(piVar4 + 0x7f),"ChecksumSHA256",(allocator *)(piVar4 + 0x85));
    Aws::Utils::Xml::XmlNode::CreateChildElement((string *)(piVar4 + 2));
    std::__cxx11::string::~string((string *)(piVar4 + 0x7f));
    std::allocator<char>::~allocator((allocator<char> *)(piVar4 + 0x85));
    Aws::Utils::Xml::XmlNode::SetText((string *)(piVar4 + 2));
  }
  std::__cxx11::stringstream::~stringstream((stringstream *)(piVar4 + 0xe));
  return;
}
