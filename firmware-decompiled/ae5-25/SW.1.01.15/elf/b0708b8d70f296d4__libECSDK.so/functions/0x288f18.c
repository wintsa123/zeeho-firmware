// 功能：string：在末尾追加内容。
// 名称：append
// 地址：0x288f18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::append(unsigned int, char) */

string * __thiscall std::string::append(string *this,uint param_1,char param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;

  if (param_1 != 0) {
    iVar1 = *(int *)this;
    if (0x3ffffffcU - *(int *)(iVar1 + -0xc) < param_1) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("basic_string::append");
    }
    uVar3 = *(int *)(iVar1 + -0xc) + param_1;
    if ((*(uint *)(iVar1 + -8) < uVar3) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar1 + -4))) {
      reserve(this,uVar3);
    }
    iVar1 = *(int *)this;
    if (param_1 == 1) {
      *(char *)(iVar1 + *(int *)(iVar1 + -0xc)) = param_2;
    }
    else {
      memset((void *)(iVar1 + *(int *)(iVar1 + -0xc)),(int)param_2,param_1);
    }
    iVar1 = *(int *)this;
    uVar2 = 0x88;
    if (iVar1 != 0x375b94) {
      uVar2 = 0;
      *(uint *)(iVar1 + -0xc) = uVar3;
      *(undefined4 *)(iVar1 + -4) = 0;
    }
    if (iVar1 != 0x375b94) {
      *(undefined1 *)(iVar1 + uVar3) = uVar2;
    }
  }
  return this;
}
