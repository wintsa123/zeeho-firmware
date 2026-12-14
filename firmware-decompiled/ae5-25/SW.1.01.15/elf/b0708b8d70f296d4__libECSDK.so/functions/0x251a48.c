// 功能：实现 do_is：检查条件或比较数据并返回判断结果；调用 __iswctype_l，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_is
// 地址：0x251a48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::do_is(wchar_t const*, wchar_t const*, unsigned short*) const */

wchar_t * __thiscall
std::ctype<wchar_t>::do_is(ctype<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,ushort *param_3)

{
  int iVar1;
  ctype<wchar_t> *pcVar2;
  ushort uVar3;
  wchar_t *pwVar4;
  ushort *puVar5;
  wchar_t *pwVar6;
  ctype<wchar_t> *pcVar7;

  if (param_1 < param_2) {
    pwVar4 = param_1;
    puVar5 = param_3;
    pwVar6 = param_1 + 1;
    while( true ) {
      uVar3 = 0;
      pcVar2 = this + 0x4ac;
      pcVar7 = this + 0x490;
      do {
        pcVar2 = pcVar2 + 4;
        iVar1 = __iswctype_l(*pwVar4,*(undefined4 *)pcVar2,*(undefined4 *)(this + 8));
        if (iVar1 != 0) {
          uVar3 = uVar3 | *(ushort *)pcVar7;
        }
        pcVar7 = pcVar7 + 2;
      } while (pcVar2 != this + 0x4dc);
      *puVar5 = uVar3;
      if (puVar5 + 1 == param_3 + ((uint)((int)param_2 + (3 - (int)(param_1 + 1))) >> 2) + 1) break;
      pwVar4 = pwVar6;
      puVar5 = puVar5 + 1;
      pwVar6 = pwVar6 + 1;
    }
  }
  return param_2;
}
