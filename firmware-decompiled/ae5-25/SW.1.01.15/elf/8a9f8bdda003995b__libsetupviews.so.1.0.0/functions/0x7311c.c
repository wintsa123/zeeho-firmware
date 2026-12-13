// 功能：SetupCameraFormat：读取 ItemStr。
// 名称：getItemStr
// 地址：0x7311c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupCameraFormat::getItemStr() */

SetupCameraFormat * __thiscall SetupCameraFormat::getItemStr(SetupCameraFormat *this)

{
  QObject::tr((char *)this,"Camera Format",0);
  return this;
}
