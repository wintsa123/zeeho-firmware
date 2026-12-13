// 功能：StyledWriter：写入 Indent。
// 名称：writeIndent
// 地址：0x17cf40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::writeIndent() */

void __thiscall Json::StyledWriter::writeIndent(StyledWriter *this)

{
  uint uVar1;
  StyledWriter *pSVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = *(uint *)(this + 0x14);
  if (uVar3 != 0) {
    pSVar2 = *(StyledWriter **)(this + 0x10);
    if (pSVar2[uVar3 - 1] == (StyledWriter)0x20) {
      return;
    }
    if (pSVar2[uVar3 - 1] != (StyledWriter)0xa) {
      uVar4 = uVar3 + 1;
      if (pSVar2 == this + 0x18) {
        uVar1 = 0xf;
      }
      else {
        uVar1 = *(uint *)(this + 0x18);
      }
      if (uVar1 < uVar4) {
        std::__cxx11::string::_M_mutate((string *)(this + 0x10),uVar3,0,(char *)0x0,1);
        pSVar2 = *(StyledWriter **)(this + 0x10);
      }
      pSVar2[uVar3] = (StyledWriter)0xa;
      *(uint *)(this + 0x14) = uVar4;
      *(undefined1 *)(*(int *)(this + 0x10) + uVar4) = 0;
    }
  }
  std::__cxx11::string::_M_append
            ((string *)(this + 0x10),*(char **)(this + 0x28),*(uint *)(this + 0x2c));
  return;
}
