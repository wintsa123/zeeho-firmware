// 功能：实现 sm_abort：处理异常、断言或终止执行流程；调用 sm_find_by_tbdaddr、sm_find_by_tbdaddr_and_trans、sm_acl_from_pairing、sm_pairing_complete、sm_pairing_failed，操作全局量 LAB_00269c42、LAB_00269c84，根据条件分支处理，读写参数对象字段。
// 名称：sm_abort
// 地址：0x269bcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_abort(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = sm_find_by_tbdaddr();
  if (((iVar2 == 0) && (iVar2 = sm_find_by_tbdaddr_and_trans(param_1,0), iVar2 == 0)) ||
     (*(short *)(iVar2 + 4) == 0)) {
LAB_00269c42:
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    if ((param_3 == 0x393) || (param_3 == 0x395)) {
      iVar3 = sm_acl_from_pairing(iVar2);
      if (((int)((uint)*(ushort *)(iVar3 + 0x1a) << 0x1f) < 0) &&
         ((int)((uint)*(ushort *)(iVar2 + 6) << 0x1f) < 0)) {
        *(char *)(iVar2 + 0xc) = (char)param_2;
        *(ushort *)(iVar2 + 6) =
             ~((ushort)~(ushort)(((uint)*(ushort *)(iVar2 + 6) << 0x11) >> 0x10) >> 1) & 0xff7f;
        goto LAB_00269c42;
      }
    }
    else if ((param_3 == 0x391) &&
            (iVar3 = sm_acl_from_pairing(iVar2), -1 < (int)((uint)*(ushort *)(iVar3 + 0x1a) << 0x1f)
            )) {
      if (iVar1 == __stack_chk_guard) {
        sm_pairing_complete(iVar2,param_2 & 0xff,1);
        return;
      }
      goto LAB_00269c84;
    }
    if (iVar1 == __stack_chk_guard) {
      sm_pairing_failed(iVar2,param_2);
      return;
    }
  }
LAB_00269c84:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
