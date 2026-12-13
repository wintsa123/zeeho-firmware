// 功能：移除 proc_subtree。
// 名称：remove_proc_subtree
// 地址：0xc04c73c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 remove_proc_subtree(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int aiStack_2c [2];
  char *apcStack_24 [2];

  aiStack_2c[0] = param_2;
  apcStack_24[0] = param_1;
  iVar3 = __xlate_proc_name(param_1,aiStack_2c,apcStack_24);
  pcVar2 = apcStack_24[0];
  if (iVar3 == 0) {
    sVar4 = strlen(apcStack_24[0]);
    iVar3 = aiStack_2c[0];
    iVar5 = pde_subdir_find(aiStack_2c[0],pcVar2,sVar4);
    if (iVar5 != 0) {
      rb_erase(iVar5 + 0x30,iVar3 + 0x2c);
      iVar3 = iVar5;
      do {
        iVar7 = iVar3 + 0x2c;
        iVar6 = rb_first(iVar7);
        iVar1 = iVar3;
        while ((iVar6 == 0 || (iVar3 = iVar6 + -0x30, iVar3 == 0))) {
          proc_entry_rundown(iVar1);
          iVar3 = *(int *)(iVar1 + 0x28);
          if ((*(ushort *)(iVar1 + 4) & 0xf000) == 0x4000) {
            *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
          }
          *(undefined4 *)(iVar1 + 8) = 0;
          if (iVar1 == iVar5) {
            pde_put(iVar1);
            return 0;
          }
          pde_put(iVar1);
          iVar7 = iVar3 + 0x2c;
          iVar6 = rb_first(iVar7);
          iVar1 = iVar3;
        }
        rb_erase(iVar6,iVar7);
      } while( true );
    }
  }
  return 0xfffffffe;
}
