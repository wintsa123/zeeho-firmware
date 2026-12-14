// 功能：实现 do_out：处理相关业务逻辑；调用 FUN_41cb62cc，操作全局量 LAB_41cb637a，根据条件分支处理，包含循环遍历。
// 名称：do_out
// 地址：0x41cb6314
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf16_base<char16_t>::do_out(__mbstate_t&, char16_t const*, char16_t const*,
   char16_t const*&, char*, char*, char*&) const */

undefined1 __thiscall
std::__codecvt_utf16_base<char16_t>::do_out
          (__codecvt_utf16_base<char16_t> *this,__mbstate_t *param_1,wchar16 *param_2,
          wchar16 *param_3,wchar16 **param_4,char *param_5,char *param_6,char **param_7)

{
  int iVar1;
  wchar16 *pwVar2;
  wchar16 wVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined1 uVar8;
  wchar16 *local_20;
  char *local_1c;

  uVar5 = *(uint *)(this + 0xc);
  uVar6 = *(uint *)(this + 8);
  local_20 = (wchar16 *)param_5;
  local_1c = param_6;
  iVar1 = FUN_41cb62cc(&local_20,uVar5);
  if (iVar1 == 0) {
    uVar8 = 1;
  }
  else {
    if (param_2 != param_3) {
      pwVar2 = param_2;
      do {
        param_2 = pwVar2;
        if ((uint)((int)local_1c - (int)local_20) >> 1 == 0) break;
        param_2 = pwVar2 + 1;
        wVar3 = *pwVar2;
        uVar4 = (uint)(ushort)wVar3;
        bVar7 = uVar6 == uVar4;
        if (uVar4 <= uVar6) {
          bVar7 = uVar4 - 0xd800 == 0x3ff;
        }
        if ((uVar4 > uVar6 || uVar4 - 0xd800 < 0x3ff) || bVar7) {
          uVar8 = 2;
          param_2 = pwVar2;
          goto LAB_41cb637a;
        }
        if ((uVar5 & 1) == 0) {
          wVar3 = (ushort)((uVar4 & 0xff) << 8) | (ushort)wVar3 >> 8;
        }
        *local_20 = wVar3;
        local_20 = local_20 + 1;
        pwVar2 = param_2;
      } while (param_3 != param_2);
    }
    uVar8 = param_3 != param_2;
  }
LAB_41cb637a:
  *param_4 = param_2;
  *param_7 = (char *)local_20;
  return uVar8;
}
