// 功能：Json::OurFeatures::all，构造 OurReader 的默认特性集合。
// 名称：all
// 地址：0x6bc28
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurFeatures::all() */

void __thiscall Json::OurFeatures::all(OurFeatures *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
