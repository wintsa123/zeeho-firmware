// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：kernfs_sop_show_path
// 地址：0xc04cbda8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_sop_show_path(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;

  iVar3 = *(int *)(param_2 + 100);
  iVar2 = *(int *)(iVar3 + 8);
  if (*(int *)(iVar3 + 8) == 0) {
    iVar2 = iVar3;
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 0x30) + 0x24);
  if ((iVar2 == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x14), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    seq_dentry(param_1,param_2,&DAT_c0751558);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc04cbdc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,iVar3);
  return uVar1;
}
