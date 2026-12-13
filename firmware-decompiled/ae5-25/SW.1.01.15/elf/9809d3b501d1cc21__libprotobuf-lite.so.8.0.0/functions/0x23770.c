// 功能：析构 CopyingInputStreamAdaptor 对象。
// 名称：~CopyingInputStreamAdaptor
// 地址：0x23770
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingInputStreamAdaptor::~CopyingInputStreamAdaptor() */

CopyingInputStreamAdaptor * __thiscall
google::protobuf::io::CopyingInputStreamAdaptor::~CopyingInputStreamAdaptor
          (CopyingInputStreamAdaptor *this)

{
  ~CopyingInputStreamAdaptor(this);
  operator_delete(this,0x28);
  return this;
}
