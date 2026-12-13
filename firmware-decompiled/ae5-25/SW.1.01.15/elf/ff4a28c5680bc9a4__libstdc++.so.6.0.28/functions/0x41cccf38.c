// 功能：string：在末尾追加内容。
// 名称：append
// 地址：0x41cccf38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::append(char const*, unsigned int) */

string * __thiscall std::string::append(string *this,char *param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  char *extraout_r1;
  char *pcVar3;
  char *extraout_r1_00;
  int iVar4;
  undefined1 uVar5;
  char *pcVar6;
  uint uVar7;

  if (param_2 == 0) {
    return this;
  }
  pcVar6 = *(char **)this;
  if (0x3ffffffcU - *(int *)(pcVar6 + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  uVar7 = *(int *)(pcVar6 + -0xc) + param_2;
  if (uVar7 <= *(uint *)(pcVar6 + -8)) {
    piVar1 = (int *)(pcVar6 + -4);
    DataMemoryBarrier(0x1b);
    pcVar6 = *(char **)this;
    pcVar3 = param_1;
    if (*piVar1 < 1) goto LAB_41cccf82;
  }
  if ((param_1 < pcVar6) || (pcVar6 + *(int *)(pcVar6 + -0xc) < param_1)) {
    reserve(this,uVar7);
    pcVar6 = *(char **)this;
    pcVar3 = extraout_r1;
  }
  else {
    iVar4 = (int)param_1 - (int)pcVar6;
    reserve(this,uVar7);
    pcVar6 = *(char **)this;
    param_1 = pcVar6 + iVar4;
    pcVar3 = extraout_r1_00;
  }
LAB_41cccf82:
  cVar2 = (char)pcVar3;
  if (param_2 == 1) {
    cVar2 = *param_1;
  }
  if (param_2 == 1) {
    pcVar6[*(int *)(pcVar6 + -0xc)] = cVar2;
  }
  else {
    memcpy(pcVar6 + *(int *)(pcVar6 + -0xc),param_1,param_2);
  }
  iVar4 = *(int *)this;
  uVar5 = 0x14;
  if (iVar4 != 0x41d6af20) {
    *(uint *)(iVar4 + -0xc) = uVar7;
    uVar5 = 0;
    *(undefined4 *)(iVar4 + -4) = 0;
  }
  if (iVar4 != 0x41d6af20) {
    *(undefined1 *)(iVar4 + uVar7) = uVar5;
  }
  return this;
}
