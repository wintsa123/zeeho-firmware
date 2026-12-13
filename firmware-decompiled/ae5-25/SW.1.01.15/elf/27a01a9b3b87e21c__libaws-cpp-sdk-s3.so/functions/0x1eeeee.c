// 功能：构造 GetObjectTorrentResult 对象。
// 名称：GetObjectTorrentResult
// 地址：0x1eeeee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectTorrentResult::GetObjectTorrentResult(Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>&&)
    */

GetObjectTorrentResult * __thiscall
Aws::S3::Model::GetObjectTorrentResult::GetObjectTorrentResult
          (GetObjectTorrentResult *this,AmazonWebServiceResult *param_1)

{
  type *ptVar1;

  Aws::Utils::Stream::ResponseStream::ResponseStream((ResponseStream *)this);
  *(undefined4 *)(this + 4) = 0;
  std::__cxx11::string::string((string *)(this + 8));
  ptVar1 = std::move<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>&>(param_1);
  operator=(this,(AmazonWebServiceResult *)ptVar1);
  return this;
}
