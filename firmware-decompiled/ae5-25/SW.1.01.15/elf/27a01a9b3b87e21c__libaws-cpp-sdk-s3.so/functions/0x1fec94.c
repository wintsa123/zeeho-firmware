// 功能：构造 ListObjectsV2Result 对象。
// 名称：ListObjectsV2Result
// 地址：0x1fec94
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsV2Result::ListObjectsV2Result(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

ListObjectsV2Result * __thiscall
Aws::S3::Model::ListObjectsV2Result::ListObjectsV2Result
          (ListObjectsV2Result *this,AmazonWebServiceResult *param_1)

{
  *this = (ListObjectsV2Result)0x0;
  std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::vector
            ((vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *)(this + 4));
  std::__cxx11::string::string((string *)(this + 0x10));
  std::__cxx11::string::string((string *)(this + 0x28));
  std::__cxx11::string::string((string *)(this + 0x40));
  *(undefined4 *)(this + 0x58) = 0;
  std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::vector
            ((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> *)
             (this + 0x5c));
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  std::__cxx11::string::string((string *)(this + 0x70));
  std::__cxx11::string::string((string *)(this + 0x88));
  std::__cxx11::string::string((string *)(this + 0xa0));
  *(undefined4 *)(this + 0xb8) = 0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  operator=(this,param_1);
  return this;
}
