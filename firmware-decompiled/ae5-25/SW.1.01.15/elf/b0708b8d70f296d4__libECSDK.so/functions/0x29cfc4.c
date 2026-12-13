// 功能：wstring：在末尾追加内容。
// 名称：append
// 地址：0x29cfc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::append(wchar_t const*, unsigned int) */

wstring * __thiscall std::wstring::append(wstring *this,wchar_t *param_1,uint param_2)

{
  int iVar1;
  wchar_t *pwVar2;
  wchar_t wVar3;

  if (param_2 == 0) {
    return this;
  }
  pwVar2 = *(wchar_t **)this;
  if ((uint)(0xffffffeU - pwVar2[-3]) < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  wVar3 = pwVar2[-3] + param_2;
  if ((uint)pwVar2[-2] < (uint)wVar3) {
LAB_0029cff4:
    if ((pwVar2 <= param_1) && (param_1 <= pwVar2 + pwVar2[-3])) {
      reserve(this,wVar3);
      iVar1 = *(int *)this;
      param_1 = (wchar_t *)((int)param_1 + (iVar1 - (int)pwVar2));
      goto LAB_0029d00e;
    }
    reserve(this,wVar3);
  }
  else {
    DataMemoryBarrier(0x1b);
    if (L'\0' < pwVar2[-1]) {
      pwVar2 = *(wchar_t **)this;
      goto LAB_0029cff4;
    }
  }
  iVar1 = *(int *)this;
LAB_0029d00e:
  if (param_2 == 1) {
    *(wchar_t *)(iVar1 + *(int *)(iVar1 + -0xc) * 4) = *param_1;
  }
  else {
    wmemcpy((wchar_t *)(iVar1 + *(int *)(iVar1 + -0xc) * 4),param_1,param_2);
    iVar1 = *(int *)this;
  }
  if (iVar1 != 0x375bb4) {
    *(wchar_t *)(iVar1 + -0xc) = wVar3;
    *(undefined4 *)(iVar1 + -4) = 0;
    *(undefined4 *)(iVar1 + wVar3 * 4) = 0;
  }
  return this;
}
