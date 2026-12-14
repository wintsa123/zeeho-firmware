// 功能：d_path 实现：对 path 调用 prepend_path 得到相对全局根的绝对路径字符串，返回缓冲中起始指针；若路径不可达则返回带“ (unreachable)”标记的结果。
// 名称：d_path
// 地址：0xc049fd8c
// 组件：Linux
// 反编译器：Ghidra 12.2

int d_path(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_28 [4];
  int aiStack_24 [2];
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = param_1[1];
  iStack_1c = param_2 + param_3;
  if (((*(int *)(iVar1 + 0x58) != 0) &&
      (pcVar2 = *(code **)(*(int *)(iVar1 + 0x58) + 0x24), pcVar2 != (code *)0x0)) &&
     ((iVar1 != *(int *)(iVar1 + 0x10) || (iVar1 != *(int *)*param_1)))) {
    aiStack_24[0] = param_3;
    iVar1 = (*pcVar2)();
    return iVar1;
  }
  iVar1 = *(int *)(*(int *)(((uint)auStack_28 & 0xffffe000) + 0xc) + 0x32c);
  do {
    do {
    } while (*(int *)(iVar1 + 4) << 0x1f < 0);
    uStack_18 = *(undefined4 *)(iVar1 + 0x10);
    uStack_14 = *(undefined4 *)(iVar1 + 0x14);
  } while (*(int *)(iVar1 + 4) != *(int *)(iVar1 + 4));
  aiStack_24[0] = param_3 + -1;
  if (-1 < aiStack_24[0]) {
    *(undefined1 *)(iStack_1c + -1) = 0;
    iStack_1c = iStack_1c + -1;
  }
  iVar1 = param_1[1];
  if ((*(int *)(iVar1 + 0xc) == 0) && (iVar1 != *(int *)(iVar1 + 0x10))) {
    aiStack_24[0] = param_3 + -0xb;
    if (aiStack_24[0] < 0) {
      return -0x24;
    }
    builtin_strncpy((char *)(iStack_1c + -10)," (de",4);
    builtin_strncpy((char *)(iStack_1c + -6),"lete",4);
    ((char *)(iStack_1c + -2))[0] = 'd';
    ((char *)(iStack_1c + -2))[1] = ')';
    iStack_1c = iStack_1c + -10;
  }
  iVar1 = prepend_path(param_1,&uStack_18,&iStack_1c,aiStack_24);
  if (-1 < iVar1) {
    iVar1 = iStack_1c;
  }
  return iVar1;
}
