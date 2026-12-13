// 功能：string：在末尾追加内容。
// 名称：append
// 地址：0x41ccce08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::append(std::string const&) */

string * __thiscall std::string::append(string *this,string *param_1)

{
  byte *__src;
  int iVar1;
  size_t __n;
  uint uVar2;

  __n = *(size_t *)(*(int *)param_1 + -0xc);
  if (__n != 0) {
    iVar1 = *(int *)this;
    uVar2 = __n + *(int *)(iVar1 + -0xc);
    if ((*(uint *)(iVar1 + -8) < uVar2) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar1 + -4))) {
      reserve(this,uVar2);
    }
    iVar1 = *(int *)this;
    __src = *(byte **)param_1;
    if (__n == 1) {
      __src = (byte *)(uint)*__src;
    }
    if (__n == 1) {
      *(char *)(iVar1 + *(int *)(iVar1 + -0xc)) = (char)__src;
    }
    else {
      memcpy((void *)(iVar1 + *(int *)(iVar1 + -0xc)),__src,__n);
    }
    iVar1 = *(int *)this;
    if (iVar1 != 0x41d6af20) {
      *(uint *)(iVar1 + -0xc) = uVar2;
      *(undefined4 *)(iVar1 + -4) = 0;
      *(undefined1 *)(iVar1 + uVar2) = 0;
    }
  }
  return this;
}
