// 功能：GetObjectTorrentResult：执行赋值操作。
// 名称：operator=
// 地址：0x1eee98
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectTorrentResult::TEMPNAMEPLACEHOLDERVALUE(Aws::S3::Model::GetObjectTorrentResult&&)
    */

GetObjectTorrentResult * __thiscall
Aws::S3::Model::GetObjectTorrentResult::operator=
          (GetObjectTorrentResult *this,GetObjectTorrentResult *param_1)

{
  type *ptVar1;
  type *ptVar2;

  if (this != param_1) {
    ptVar1 = std::move<Aws::Utils::Stream::ResponseStream&>((ResponseStream *)param_1);
    Aws::Utils::Stream::ResponseStream::operator=((ResponseStream *)this,(ResponseStream *)ptVar1);
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 8));
    std::__cxx11::string::operator=((string *)(this + 8),(string *)ptVar2);
  }
  return this;
}
