// 功能：wstring：在末尾追加内容。
// 名称：append
// 地址：0x29d0e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::append(unsigned int, wchar_t) */

wstring * __thiscall std::wstring::append(wstring *this,uint param_1,wchar_t param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_1 != 0) {
    iVar1 = *(int *)this;
    if (0xffffffeU - *(int *)(iVar1 + -0xc) < param_1) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("basic_string::append");
    }
    uVar3 = *(int *)(iVar1 + -0xc) + param_1;
    if ((*(uint *)(iVar1 + -8) < uVar3) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar1 + -4))) {
      reserve(this,uVar3);
    }
    iVar2 = *(int *)this;
    iVar1 = *(int *)(iVar2 + -0xc);
    if (param_1 == 1) {
      *(wchar_t *)(iVar2 + iVar1 * 4) = param_2;
    }
    if (param_1 != 1) {
      wmemset((wchar_t *)(iVar2 + iVar1 * 4),param_2,param_1);
      iVar2 = *(int *)this;
    }
    if (iVar2 != 0x375bb4) {
      *(uint *)(iVar2 + -0xc) = uVar3;
      *(undefined4 *)(iVar2 + -4) = 0;
      *(undefined4 *)(iVar2 + uVar3 * 4) = 0;
    }
  }
  return this;
}
