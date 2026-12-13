// 功能：string：在末尾追加内容。
// 名称：append
// 地址：0x288cd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::append(std::string const&) */

string * __thiscall std::string::append(string *this,string *param_1)

{
  undefined1 uVar1;
  int iVar2;
  size_t __n;
  uint uVar3;

  __n = *(size_t *)(*(int *)param_1 + -0xc);
  if (__n != 0) {
    iVar2 = *(int *)this;
    uVar3 = *(int *)(iVar2 + -0xc) + __n;
    if ((*(uint *)(iVar2 + -8) < uVar3) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar2 + -4))) {
      reserve(this,uVar3);
    }
    iVar2 = *(int *)this;
    if (__n == 1) {
      *(undefined1 *)(iVar2 + *(int *)(iVar2 + -0xc)) = **(undefined1 **)param_1;
    }
    else {
      memcpy((void *)(iVar2 + *(int *)(iVar2 + -0xc)),*(undefined1 **)param_1,__n);
    }
    iVar2 = *(int *)this;
    uVar1 = 0x88;
    if (iVar2 != 0x375b94) {
      uVar1 = 0;
      *(uint *)(iVar2 + -0xc) = uVar3;
      *(undefined4 *)(iVar2 + -4) = 0;
    }
    if (iVar2 != 0x375b94) {
      *(undefined1 *)(iVar2 + uVar3) = uVar1;
    }
  }
  return this;
}
