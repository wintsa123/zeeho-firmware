// 功能：实现 att_handle_read_by_group_type_rsp：解析输入并执行相应处理流程；调用 read_uint8、__aeabi_uidivmod、read_uint16、ap_is_log_enable、get_log_level，操作全局量 DAT_002fd634，根据条件分支处理，包含循环遍历。
// 名称：att_handle_read_by_group_type_rsp
// 地址：0x27d47c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_read_by_group_type_rsp(undefined2 *param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *__dest;
  short extraout_r1;
  uint uVar6;
  uint uVar7;
  uint __n;
  int iVar8;

  iVar1 = __stack_chk_guard;
  iVar8 = param_2 + 0x20;
  uVar2 = read_uint8(iVar8);
  uVar6 = (uint)uVar2;
  uVar7 = (uint)*(ushort *)(param_2 + 0x24) - (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c))
          & 0xffff;
  __aeabi_uidivmod(uVar7,uVar6);
  if ((extraout_r1 == 0) && (__n = uVar6 - 4 & 0xffff, uVar7 != 0)) {
    uVar7 = uVar7 - uVar6;
    __dest = (void *)0x0;
    while( true ) {
      uVar3 = read_uint16(iVar8);
      uVar4 = read_uint16(iVar8);
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        __android_log_print(4,&DAT_002fd634,0x31f428,uVar3,uVar4);
      }
      if ((__n != 0) && (__dest = (void *)CsrPmemAlloc(__n), __dest != (void *)0x0)) {
        memcpy(__dest,*(void **)(param_2 + 0x20),__n);
        *(uint *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + __n;
      }
      if ((uVar7 & 0xffff) == 0) break;
      att_read_by_group_type_cfm
                (*param_1,*(undefined2 *)(param_2 + 4),0xff79,uVar3,uVar4,__n,__dest);
      uVar7 = (uVar7 & 0xffff) - uVar6;
    }
    att_read_by_group_type_cfm(*param_1,*(undefined2 *)(param_2 + 4),0,uVar3,uVar4,__n,__dest);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
