// 功能：将 hook 位图文本化：按 bit 遍历掩码，把命中的 hook 名或编号以 '/' 或 ',' 分隔追加到输出缓冲区，用于 xtables 报错时打印期望的 hook 掩码。
// 名称：textify_hooks.constprop.0
// 地址：0xc064e068
// 组件：Linux
// 反编译器：Ghidra 12.2

char * textify_hooks_constprop_0(char *param_1,uint param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  char *param3;
  uint uVar4;
  char *param0;
  undefined **ppuVar5;
  size_t sStack_38;

  ppuVar5 = &PTR_s_PREROUTING_c06f9600;
  if (param_3 == 3) {
    ppuVar5 = (undefined **)&DAT_c06f95f4;
    uVar3 = 3;
  }
  else {
    uVar3 = 6;
  }
  uVar4 = 0;
  bVar2 = false;
  *param_1 = '\0';
  sStack_38 = 0x40;
  param0 = param_1;
  do {
    if ((1 << (uVar4 & 0xff) & param_2) != 0) {
      if (bVar2) {
        param3 = "/";
      }
      else {
        param3 = "";
      }
      iVar1 = snprintf(param0,sStack_38,"%s%s",param3,ppuVar5[uVar4]);
      bVar2 = true;
      if (0 < iVar1) {
        param0 = param0 + iVar1;
        sStack_38 = sStack_38 - iVar1;
        bVar2 = true;
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != uVar3);
  return param_1;
}
