// 功能：构造 GetObjectTorrentResult 对象。
// 名称：GetObjectTorrentResult
// 地址：0x1eee4e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectTorrentResult::GetObjectTorrentResult(Aws::S3::Model::GetObjectTorrentResult&&)
    */

GetObjectTorrentResult * __thiscall
Aws::S3::Model::GetObjectTorrentResult::GetObjectTorrentResult
          (GetObjectTorrentResult *this,GetObjectTorrentResult *param_1)

{
  type *ptVar1;
  type *ptVar2;

  ptVar1 = std::move<Aws::Utils::Stream::ResponseStream&>((ResponseStream *)param_1);
  Aws::Utils::Stream::ResponseStream::ResponseStream
            ((ResponseStream *)this,(ResponseStream *)ptVar1);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 8));
  std::__cxx11::string::string((string *)(this + 8),(string *)ptVar2);
  return this;
}
