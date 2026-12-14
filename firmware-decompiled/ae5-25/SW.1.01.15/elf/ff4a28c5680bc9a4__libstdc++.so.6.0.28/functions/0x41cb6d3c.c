// 功能：实现 do_out：处理相关业务逻辑；调用 FUN_41cb646c，操作全局量 LAB_41cb6db0，根据条件分支处理，包含循环遍历。
// 名称：do_out
// 地址：0x41cb6d3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<char16_t, char8_t, __mbstate_t>::do_out(__mbstate_t&, char16_t const*, char16_t
   const*, char16_t const*&, char8_t*, char8_t*, char8_t*&) const */

undefined4 __thiscall
std::codecvt<char16_t,char8_t,__mbstate_t>::do_out
          (codecvt<char16_t,char8_t,__mbstate_t> *this,__mbstate_t *param_1,wchar16 *param_2,
          wchar16 *param_3,wchar16 **param_4,uchar *param_5,uchar *param_6,uchar **param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uchar *local_28;
  uchar *puStack_24;

  local_28 = param_5;
  puStack_24 = param_6;
  if (param_2 != param_3) {
    do {
      uVar2 = (uint)(ushort)*param_2;
      iVar3 = 1;
      if (uVar2 - 0xd800 < 0x400) {
        iVar3 = 2;
        if ((uint)((int)param_3 - (int)param_2 >> 1) < 2) break;
        uVar2 = (ushort)param_2[1] + 0xfca02400 + uVar2 * 0x400;
        if (0x3ff < (ushort)param_2[1] - 0xdc00) goto LAB_41cb6db0;
      }
      else if (uVar2 - 0xdc00 < 0x400) {
LAB_41cb6db0:
        *param_4 = param_2;
        *param_7 = local_28;
        return 2;
      }
      iVar1 = FUN_41cb646c(&local_28,uVar2);
      if (iVar1 == 0) {
        *param_4 = param_2;
        *param_7 = local_28;
        return 1;
      }
      param_2 = param_2 + iVar3;
    } while (param_3 != param_2);
  }
  *param_4 = param_2;
  *param_7 = local_28;
  return 0;
}
