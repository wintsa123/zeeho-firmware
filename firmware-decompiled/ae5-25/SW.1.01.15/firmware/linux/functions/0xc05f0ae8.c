// 功能：显示 scaling_available_governors。
// 名称：show_scaling_available_governors
// 地址：0xc05f0ae8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int show_scaling_available_governors
              (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if ((*(int *)(_DAT_c084af30 + 0x28) == 0) && (*(int *)(_DAT_c084af30 + 0x24) == 0)) {
    iVar3 = 0x15;
    builtin_strncpy(param_2,"performance powersave",0x16);
  }
  else {
    if ((undefined4 **)DAT_c082c244 == &DAT_c082c244) {
      iVar3 = 0;
      goto LAB_c05f0b46;
    }
    iVar3 = 0;
    puVar2 = DAT_c082c244;
    do {
      iVar1 = scnprintf(param_2 + iVar3,0x11,"%s ",puVar2 + -0xc,param_4);
      puVar2 = (undefined4 *)*puVar2;
      iVar3 = iVar3 + iVar1;
    } while (iVar3 < 0xfee && (undefined4 **)puVar2 != &DAT_c082c244);
  }
  param_2 = param_2 + iVar3;
LAB_c05f0b46:
  param_2[0] = '\n';
  param_2[1] = '\0';
  return iVar3 + 1;
}
