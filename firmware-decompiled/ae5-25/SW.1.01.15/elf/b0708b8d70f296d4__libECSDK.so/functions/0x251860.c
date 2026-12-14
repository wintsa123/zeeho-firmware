// 功能：实现 _M_convert_to_wmask：转换、编码或序列化数据；调用 __wctype_l，使用字符串 "alpha"，根据条件分支处理，返回处理结果。
// 名称：_M_convert_to_wmask
// 地址：0x251860
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::_M_convert_to_wmask(unsigned short) const */

undefined4 __thiscall std::ctype<wchar_t>::_M_convert_to_wmask(ctype<wchar_t> *this,ushort param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  if (param_1 == 0x400) {
    uVar2 = *(undefined4 *)(this + 8);
    pcVar1 = "alpha";
  }
  else if (param_1 < 0x401) {
    if (param_1 == 4) {
      uVar2 = *(undefined4 *)(this + 8);
      pcVar1 = "punct";
    }
    else if (param_1 < 5) {
      if (param_1 == 1) {
        uVar2 = *(undefined4 *)(this + 8);
        pcVar1 = "blank";
      }
      else {
        if (param_1 != 2) {
          return 0;
        }
        uVar2 = *(undefined4 *)(this + 8);
        pcVar1 = "cntrl";
      }
    }
    else if (param_1 == 0x100) {
      uVar2 = *(undefined4 *)(this + 8);
      pcVar1 = "upper";
    }
    else {
      if (param_1 != 0x200) {
        return 0;
      }
      uVar2 = *(undefined4 *)(this + 8);
      pcVar1 = "lower";
    }
  }
  else if (param_1 == 0xc04) {
    uVar2 = *(undefined4 *)(this + 8);
    pcVar1 = "graph";
  }
  else if (param_1 < 0xc05) {
    if (param_1 == 0x800) {
      uVar2 = *(undefined4 *)(this + 8);
      pcVar1 = "digit";
    }
    else {
      if (param_1 != 0xc00) {
        return 0;
      }
      uVar2 = *(undefined4 *)(this + 8);
      pcVar1 = "alnum";
    }
  }
  else if (param_1 == 0x2000) {
    uVar2 = *(undefined4 *)(this + 8);
    pcVar1 = "space";
  }
  else if (param_1 == 0x4000) {
    uVar2 = *(undefined4 *)(this + 8);
    pcVar1 = "print";
  }
  else {
    if (param_1 != 0x1000) {
      return 0;
    }
    uVar2 = *(undefined4 *)(this + 8);
    pcVar1 = "xdigit";
  }
  uVar2 = __wctype_l(pcVar1,uVar2);
  return uVar2;
}
