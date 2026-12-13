// 功能：功能未能确认；proc_readfd_common 附近 0xc04c8a04 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：proc_readfd_common
// 地址：0xc04c89a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4 proc_readfd_common(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar2 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x10) + -0x28),0);
  if (iVar2 == 0) {
    return 0xfffffffe;
  }
  iVar6 = param_2[2];
  iVar7 = param_2[3];
  if (iVar6 == 0 && iVar7 == 0) {
    iVar6 = (*(code *)*param_2)(param_2,".",1,(code *)*param_2,iVar6,iVar7,
                                *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x24),0,4
                               );
    if (iVar6 != 0) goto LAB_c04c8a5a;
    param_2[2] = 1;
    param_2[3] = 0;
LAB_c04c8ab4:
    iVar6 = (*(code *)*param_2)(param_2,&DAT_c0755e34,2,(code *)*param_2,1,0,
                                *(undefined4 *)
                                 (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + 0x28) + 0x24),
                                0,4);
    if (iVar6 != 0) goto LAB_c04c8a5a;
    param_2[2] = 2;
    param_2[3] = 0;
  }
  else if (iVar7 == 0 && iVar6 == 1) goto LAB_c04c8ab4;
  iVar6 = get_files_struct(iVar2);
  if (iVar6 != 0) {
    uVar5 = param_2[2] - 2;
    if (uVar5 < **(uint **)(iVar6 + 0x10)) {
      do {
        if (uVar5 < **(uint **)(iVar6 + 0x10)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar3 = param_2[2];
        uVar5 = uVar5 + 1;
        param_2[2] = uVar3 + 1;
        param_2[3] = param_2[3] + (uint)(0xfffffffe < uVar3);
      } while (uVar5 < **(uint **)(iVar6 + 0x10));
    }
    put_files_struct(iVar6);
  }
LAB_c04c8a5a:
  piVar4 = (int *)(iVar2 + 8);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar6 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    __put_task_struct(iVar2);
    return 0;
  }
  return 0;
}
