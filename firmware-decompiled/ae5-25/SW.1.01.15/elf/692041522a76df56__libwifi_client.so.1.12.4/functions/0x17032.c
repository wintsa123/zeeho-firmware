// 功能：构造 SoftapConfig 对象。
// 名称：SoftapConfig
// 地址：0x17032
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::SoftapConfig::SoftapConfig(network::SoftapConfig const&) */

SoftapConfig * __thiscall
network::SoftapConfig::SoftapConfig(SoftapConfig *this,SoftapConfig *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  std::__cxx11::string::string((string *)(this + 0x48),(string *)(param_1 + 0x48));
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(this + 100) = *(undefined4 *)(param_1 + 100);
  this[0x68] = param_1[0x68];
  std::__cxx11::string::string((string *)(this + 0x6c),(string *)(param_1 + 0x6c));
  uVar1 = *(undefined4 *)(param_1 + 0x88);
  uVar2 = *(undefined4 *)(param_1 + 0x8c);
  uVar3 = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(this + 0x88) = uVar1;
  *(undefined4 *)(this + 0x8c) = uVar2;
  *(undefined4 *)(this + 0x90) = uVar3;
  *(undefined4 *)(this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  std::__cxx11::string::string((string *)(this + 0x9c),(string *)(param_1 + 0x9c));
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  std::vector<network::SubElement,std::allocator<network::SubElement>>::vector
            ((vector<network::SubElement,std::allocator<network::SubElement>> *)(this + 0xb8),
             (vector *)(param_1 + 0xb8));
  return this;
}
