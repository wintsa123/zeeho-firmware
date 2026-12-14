// 功能：更安全的字符串复制：复制到目标并保证终止，返回实际复制的字符数或负错误码
// 名称：strscpy
// 地址：0xc05339bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int strscpy(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;

  if (param_3 == 0) {
    return -7;
  }
  if ((param_2 & 3) == 0) {
    if (param_3 < 4) {
      iVar2 = 0;
    }
    else {
      uVar5 = param_3;
LAB_c05339d0:
      puVar9 = (uint *)(param_2 - 4);
      puVar10 = (uint *)(param_1 + -4);
      iVar2 = 0;
      do {
        puVar9 = puVar9 + 1;
        uVar7 = *puVar9;
        uVar4 = uVar7 + 0xfefefeff & ~uVar7 & 0x80808080;
        if (uVar4 != 0) {
          uVar5 = (uVar4 - 1 & ~uVar4) >> 7;
          *(uint *)(param_1 + iVar2) = uVar7 & uVar5;
          return iVar2 + (0x20 - LZCOUNT(uVar5) >> 3);
        }
        iVar2 = iVar2 + 4;
        puVar10 = puVar10 + 1;
        *puVar10 = uVar7;
        uVar4 = param_3 - iVar2;
      } while (3 < uVar5 - iVar2);
      param_3 = uVar4;
      if (uVar4 == 0) goto joined_r0xc0533a62;
    }
  }
  else {
    uVar5 = 0x1000 - (param_2 & 0xfff);
    if (param_3 <= uVar5) {
      uVar5 = param_3;
    }
    if (3 < uVar5) goto LAB_c05339d0;
    iVar2 = 0;
  }
  iVar8 = param_3 + iVar2;
  pcVar6 = (char *)(param_2 + iVar2 + -1);
  pcVar3 = (char *)(param_1 + iVar2 + -1);
  do {
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar3 = pcVar3 + 1;
    *pcVar3 = cVar1;
    if (cVar1 == '\0') {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar8 != iVar2);
joined_r0xc0533a62:
  if (iVar2 == 0) {
    return -7;
  }
  *(undefined1 *)(param_1 + iVar2 + -1) = 0;
  return -7;
}
