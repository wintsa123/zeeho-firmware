// 功能：构造 StyledStreamWriter 对象。
// 名称：StyledStreamWriter
// 地址：0x17d928
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::StyledStreamWriter(std::__cxx11::string) */

StyledStreamWriter * __thiscall
Json::StyledStreamWriter::StyledStreamWriter(StyledStreamWriter *this,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_2[1];
  iVar1 = *param_2;
  *(StyledStreamWriter **)(this + 0x2c) = this + 0x34;
  *(undefined4 *)(this + 0x28) = 0x4a;
  *(StyledStreamWriter **)(this + 0x10) = this + 0x18;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (StyledStreamWriter)0x0;
  FUN_0017cab8(this + 0x2c,iVar1,iVar2 + iVar1);
  this[0x44] = (StyledStreamWriter)((byte)this[0x44] & 0xfe);
  return this;
}
