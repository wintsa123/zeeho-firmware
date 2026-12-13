// 功能：功能未能确认；可见对 x_StrNCmp 的调用。
// 名称：Match
// 地址：0x192434
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::TokenPos::Match(ECSDK_MARKUP::MCD_CSTR) */

bool __thiscall ECSDK_MARKUP::TokenPos::Match(TokenPos *this,char *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = (*(int *)(this + 4) - *(int *)this) + 1;
  iVar1 = x_StrNCmp((char *)(*(int *)(this + 0xc) + *(int *)this),param_2,iVar3,
                    *(uint *)(this + 0x10) & 8);
  if (iVar1 != 0) {
    return false;
  }
  uVar2 = (uint)(byte)param_2[iVar3];
  if (uVar2 == 0) {
    return true;
  }
  if (uVar2 - 0x20 < 0x3e) {
    return (&DAT_002ca5a0)[uVar2] != '\0';
  }
  return false;
}
