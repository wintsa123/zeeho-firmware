// 功能：wstring：在末尾追加内容。
// 名称：append
// 地址：0x41ccf2ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::append(unsigned int, wchar_t) */

wstring * __thiscall std::wstring::append(wstring *this,uint param_1,wchar_t param_2)

{
  int iVar1;
  uint uVar2;

  if (param_1 != 0) {
    iVar1 = *(int *)this;
    if (0xffffffeU - *(int *)(iVar1 + -0xc) < param_1) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("basic_string::append");
    }
    uVar2 = *(int *)(iVar1 + -0xc) + param_1;
    if ((*(uint *)(iVar1 + -8) < uVar2) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar1 + -4))) {
      reserve(this,uVar2);
    }
    iVar1 = *(int *)this;
    if (param_1 == 1) {
      *(wchar_t *)(iVar1 + *(int *)(iVar1 + -0xc) * 4) = param_2;
    }
    else {
      wmemset((wchar_t *)(iVar1 + *(int *)(iVar1 + -0xc) * 4),param_2,param_1);
      iVar1 = *(int *)this;
    }
    if (iVar1 != 0x41d6af30) {
      *(uint *)(iVar1 + -0xc) = uVar2;
      *(undefined4 *)(iVar1 + -4) = 0;
      *(undefined4 *)(iVar1 + uVar2 * 4) = 0;
    }
  }
  return this;
}
