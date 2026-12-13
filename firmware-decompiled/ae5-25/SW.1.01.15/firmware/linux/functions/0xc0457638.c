// 功能：初始化 and_link_css。
// 名称：init_and_link_css
// 地址：0xc0457638
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0457684) */

void init_and_link_css(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  cgroup_get(param_3);
  __memzero(param_1,0x68);
  param_1[10] = (int)(param_1 + 10);
  param_1[0xe] = -1;
  param_1[0xb] = (int)(param_1 + 10);
  param_1[0xc] = (int)(param_1 + 0xc);
  param_1[0xd] = (int)(param_1 + 0xc);
  iVar3 = DAT_c08175e8 + 1;
  param_1[0x11] = DAT_c08175ec;
  DAT_c08175ec = DAT_c08175ec + (uint)(0xfffffffe < DAT_c08175e8);
  *param_1 = param_3;
  param_1[1] = param_2;
  param_1[0x10] = DAT_c08175e8;
  param_1[0x12] = 0;
  iVar5 = *(int *)(param_3 + 0x24);
  DAT_c08175e8 = iVar3;
  if (iVar5 == 0) {
LAB_c04576b0:
    if (param_2 == 0) goto joined_r0xc04576c8;
  }
  else {
    if (param_2 == 0) {
      param_1[9] = iVar5;
      if (*(int *)(iVar5 + 0x3c) << 0x1f < 0) goto joined_r0xc04576c8;
LAB_c045769a:
      piVar4 = *(int **)(iVar5 + 0xc);
      if (((uint)piVar4 & 3) == 0) {
        disableIRQinterrupts();
        *piVar4 = *piVar4 + 1;
      }
      else {
        piVar4 = (int *)(iVar5 + 8);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = *piVar4 + 1;
      }
      goto LAB_c04576b0;
    }
    iVar5 = *(int *)(iVar5 + (*(int *)(param_2 + 0x44) + 0x23) * 4);
    param_1[9] = iVar5;
    if (-1 < *(int *)(iVar5 + 0x3c) << 0x1f) goto LAB_c045769a;
  }
  param_3 = *(int *)(param_3 + (*(int *)(param_2 + 0x44) + 0x23) * 4);
joined_r0xc04576c8:
  if (param_3 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04576ca);
    (*pcVar1)();
  }
  return;
}
