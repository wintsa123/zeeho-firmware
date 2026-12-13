// 功能：构造 CopyingOutputStreamAdaptor 对象。
// 名称：CopyingOutputStreamAdaptor
// 地址：0x239d8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingOutputStreamAdaptor::CopyingOutputStreamAdaptor(google::protobuf::io::CopyingOutputStream*,
   int) */

void __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::CopyingOutputStreamAdaptor
          (CopyingOutputStreamAdaptor *this,CopyingOutputStream *param_1,int param_2)

{
  if (param_2 < 1) {
    param_2 = 0x2000;
  }
  *(int *)(this + 0x1c) = param_2;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__CopyingOutputStreamAdaptor_00036ed4;
  *(CopyingOutputStream **)(this + 4) = param_1;
  *(undefined2 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}
