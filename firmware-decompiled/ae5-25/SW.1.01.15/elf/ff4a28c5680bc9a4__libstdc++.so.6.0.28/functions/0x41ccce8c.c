// 功能：string：在末尾追加内容。
// 名称：append
// 地址：0x41ccce8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::append(std::string const&, unsigned int, unsigned int) */

string * __thiscall std::string::append(string *this,string *param_1,uint param_2,uint param_3)

{
  void *__src;
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint __n;

  uVar3 = *(uint *)(*(int *)param_1 + -0xc);
  if (uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::append",
               param_2,uVar3,param_3);
  }
  __n = uVar3 - param_2;
  if (param_3 <= uVar3 - param_2) {
    __n = param_3;
  }
  if (__n != 0) {
    iVar2 = *(int *)this;
    uVar3 = *(int *)(iVar2 + -0xc) + __n;
    if ((*(uint *)(iVar2 + -8) < uVar3) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar2 + -4))) {
      reserve(this,uVar3);
    }
    iVar2 = *(int *)this;
    __src = (void *)(*(int *)param_1 + param_2);
    if (__n == 1) {
      __src = (void *)(uint)*(byte *)(*(int *)param_1 + param_2);
    }
    if (__n == 1) {
      *(char *)(iVar2 + *(int *)(iVar2 + -0xc)) = (char)__src;
    }
    else {
      memcpy((void *)(iVar2 + *(int *)(iVar2 + -0xc)),__src,__n);
    }
    iVar2 = *(int *)this;
    uVar1 = 0x14;
    if (iVar2 != 0x41d6af20) {
      *(uint *)(iVar2 + -0xc) = uVar3;
      uVar1 = 0;
      *(undefined4 *)(iVar2 + -4) = 0;
    }
    if (iVar2 != 0x41d6af20) {
      *(undefined1 *)(iVar2 + uVar3) = uVar1;
    }
  }
  return this;
}
