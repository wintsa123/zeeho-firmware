// 功能：构造 ListObjectsResult 对象。
// 名称：ListObjectsResult
// 地址：0x1fdaa8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsResult::ListObjectsResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

ListObjectsResult * __thiscall
Aws::S3::Model::ListObjectsResult::ListObjectsResult
          (ListObjectsResult *this,AmazonWebServiceResult *param_1)

{
  *this = (ListObjectsResult)0x0;
  std::__cxx11::string::string((string *)(this + 4));
  std::__cxx11::string::string((string *)(this + 0x1c));
  std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::vector
            ((vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *)(this + 0x34))
  ;
  std::__cxx11::string::string((string *)(this + 0x40));
  std::__cxx11::string::string((string *)(this + 0x58));
  std::__cxx11::string::string((string *)(this + 0x70));
  *(undefined4 *)(this + 0x88) = 0;
  std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::vector
            ((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> *)
             (this + 0x8c));
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  operator=(this,param_1);
  return this;
}
