// 功能：构造 WifiManagerItf 对象。
// 名称：WifiManagerItf
// 地址：0x16024
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WifiManagerItf::WifiManagerItf() */

void __thiscall network::WifiManagerItf::WifiManagerItf(WifiManagerItf *this)

{
  *(undefined4 *)this = 0x2a81c;
  *(undefined4 *)(this + 4) = 0x2a864;
  *(undefined4 *)(this + 0xc) = 0x2a8a0;
  *(undefined4 *)(this + 0x10) = 0x2a8fc;
  return;
}
