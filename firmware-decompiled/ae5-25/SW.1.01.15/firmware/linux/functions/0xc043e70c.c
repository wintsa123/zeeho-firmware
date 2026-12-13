// 功能：显示 profiling_enable。
// 名称：show_profiling_enable
// 地址：0xc043e70c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int show_profiling_enable(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int param2;
  int iVar3;
  undefined4 *puVar4;

  if (_DAT_c083e564 == 0) {
    sprintf(param_3,"%d\n",0);
    return 2;
  }
  mmiocpy(param_3," IRQ   HITS     HITS_1      MAX(ns)        TOTAL  NAME & HANDLER\n",0x41);
  mmiocpy(param_3 + 0x41,"-----------------------------------------------------------------\n",0x43)
  ;
  puVar2 = &DAT_c083e720;
  iVar3 = 0x83;
  param2 = 0x10;
  do {
    iVar1 = *(int *)(puVar2 + -0x18);
    if (iVar1 != 0) {
      puVar4 = *(undefined4 **)(&DAT_c080c67c + param2 * 0x8c);
      if (puVar4 == (undefined4 *)0x0) {
        iVar1 = sprintf(param_3 + iVar3,"[%3d]  %-8d %-8d %10llu %12llu\n",param2,iVar1,
                        *(int *)(puVar2 + -0x14),*(ulonglong *)(puVar2 + -0x10),
                        *(ulonglong *)(puVar2 + -8));
        iVar3 = iVar3 + iVar1;
      }
      else {
        iVar1 = sprintf(param_3 + iVar3,"[%3d]  %-8d %-8d %10llu %12llu \"%s\" %pf()\n",param2,iVar1
                        ,*(int *)(puVar2 + -0x14),*(ulonglong *)(puVar2 + -0x10),
                        *(ulonglong *)(puVar2 + -8),(char *)puVar4[0xb],(void *)*puVar4);
        iVar3 = iVar3 + iVar1;
      }
    }
    param2 = param2 + 1;
    puVar2 = puVar2 + 0x18;
  } while (puVar2 != (undefined1 *)0xc083fda0);
  return iVar3;
}
