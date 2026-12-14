// 功能：实现 dm_sm_handle_io_capability_request_neg_rsp：解析输入并执行相应处理流程；调用 block、FUN_00264b70、sm_find_by_tbdaddr、sm_find_by_tbdaddr_and_trans、sm_acl_from_pairing，操作全局量 LAB_00269c42、LAB_00269c84，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_handle_io_capability_request_neg_rsp
// 地址：0x265414
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026ac1a) */
/* WARNING: Removing unreachable block (ram,0x0026544e) */

void dm_sm_handle_io_capability_request_neg_rsp(short *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar2 = __stack_chk_guard;
  if (*(int *)(param_1 + 8) != 1) {
    FUN_00264b70(param_1 + 4,(char)param_1[10]);
    return;
  }
  if ((*(byte *)(param_1 + 10) + 0x3f & 0xff) < 0xe) {
    uVar5 = *(byte *)(param_1 + 10) - 0xc0;
  }
  else {
    uVar5 = 8;
  }
  sVar1 = *param_1;
  iVar3 = sm_find_by_tbdaddr();
  if (((iVar3 == 0) && (iVar3 = sm_find_by_tbdaddr_and_trans(param_1 + 2,0), iVar3 == 0)) ||
     (*(short *)(iVar3 + 4) == 0)) {
LAB_00269c42:
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    if ((sVar1 == 0x393) || (sVar1 == 0x395)) {
      iVar4 = sm_acl_from_pairing(iVar3);
      if (((int)((uint)*(ushort *)(iVar4 + 0x1a) << 0x1f) < 0) &&
         ((int)((uint)*(ushort *)(iVar3 + 6) << 0x1f) < 0)) {
        *(char *)(iVar3 + 0xc) = (char)uVar5;
        *(ushort *)(iVar3 + 6) =
             ~((ushort)~(ushort)(((uint)*(ushort *)(iVar3 + 6) << 0x11) >> 0x10) >> 1) & 0xff7f;
        goto LAB_00269c42;
      }
    }
    else if ((sVar1 == 0x391) &&
            (iVar4 = sm_acl_from_pairing(iVar3), -1 < (int)((uint)*(ushort *)(iVar4 + 0x1a) << 0x1f)
            )) {
      if (iVar2 == __stack_chk_guard) {
        sm_pairing_complete(iVar3,uVar5 & 0xff,1);
        return;
      }
      goto LAB_00269c84;
    }
    if (iVar2 == __stack_chk_guard) {
      sm_pairing_failed(iVar3,uVar5);
      return;
    }
  }
LAB_00269c84:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
