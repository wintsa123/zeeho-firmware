// 功能：构造 CopyingInputStreamAdaptor 对象。
// 名称：CopyingInputStreamAdaptor
// 地址：0x2389c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingInputStreamAdaptor::CopyingInputStreamAdaptor(google::protobuf::io::CopyingInputStream*,
   int) */

void __thiscall
google::protobuf::io::CopyingInputStreamAdaptor::CopyingInputStreamAdaptor
          (CopyingInputStreamAdaptor *this,CopyingInputStream *param_1,int param_2)

{
  if (param_2 < 1) {
    param_2 = 0x2000;
  }
  *(int *)(this + 0x1c) = param_2;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__CopyingInputStreamAdaptor_00036ea0;
  *(CopyingInputStream **)(this + 4) = param_1;
  *(undefined2 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  return;
}
