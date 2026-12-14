// 功能：实现 CsrBtHfLpStart：初始化、分配或创建对象并建立所需关联；调用 CsrSchedTimerSet、CsrBtCmRfcModeChangeReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，操作全局量 DAT_002dc6c0、LAB_00179b8e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfLpStart
// 地址：0x179afc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfLpStart(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;

  iVar4 = __stack_chk_guard;
  if (-1 < *(int *)(param_1 + 0x3c) << 0x1e) {
    iVar5 = *(int *)(param_1 + 0x20) + *(uint *)(param_1 + 0x28) * 0xe8;
    if (*(int *)(iVar5 + 0xc0) == 0) {
      uVar2 = CsrSchedTimerSet(&DAT_002dc6c0,CsrBtHfLpTimeout,*(uint *)(param_1 + 0x28) & 0xffff,
                               param_1);
      *(undefined4 *)(iVar5 + 0xc0) = uVar2;
      *(undefined1 *)(iVar5 + 0xbe) = 2;
      iVar1 = __stack_chk_guard;
    }
    else {
      *(undefined1 *)(iVar5 + 0xbe) = 2;
      iVar1 = __stack_chk_guard;
    }
    __stack_chk_guard = iVar1;
    if (param_2 != 0) {
      *(undefined1 *)(iVar5 + 0xc4) = 3;
      iVar5 = __stack_chk_guard;
      if (iVar4 == iVar1) {
        if ((param_1 != 0) &&
           (iVar4 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8, iVar4 != 0)) {
          if (*(int *)(param_1 + 0x60) << 0x1d < 0) {
            cVar3 = '\0';
            *(undefined1 *)(iVar4 + 0xbe) = 0;
          }
          else {
            cVar3 = *(char *)(iVar4 + 0xbe);
          }
          if (*(char *)(iVar4 + 0xbd) == cVar3) {
            if (*(char *)(iVar4 + 0xc4) != '\0') {
              *(char *)(iVar4 + 0xc4) = *(char *)(iVar4 + 0xc4) + -1;
            }
          }
          else {
            *(undefined1 *)(iVar4 + 0xc5) = 1;
            CsrBtCmRfcModeChangeReq_struct(*(undefined4 *)(iVar4 + 8),cVar3,0);
            CsrBtCmPutMessageDownstream();
            cVar3 = *(char *)(iVar4 + 0xc4);
            if (((cVar3 != '\0') && (*(char *)(iVar4 + 0xc4) = cVar3 + -1, cVar3 != '\x01')) &&
               (*(int *)(iVar4 + 0xc0) == 0)) {
              uVar2 = CsrSchedTimerSet(&DAT_002dc6c0,CsrBtHfLpTimeout,
                                       *(undefined2 *)(param_1 + 0x28),param_1);
              *(undefined4 *)(iVar4 + 0xc0) = uVar2;
            }
          }
        }
        if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_00179b8e;
    }
    *(undefined1 *)(iVar5 + 0xc4) = 2;
  }
  if (iVar4 == __stack_chk_guard) {
    return;
  }
LAB_00179b8e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
