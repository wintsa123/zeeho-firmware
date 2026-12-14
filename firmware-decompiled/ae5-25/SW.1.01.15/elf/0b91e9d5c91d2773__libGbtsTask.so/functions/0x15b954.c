// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtCmConnectAcceptReq_struct、CsrBtCmPutMessageDownstream、FUN_0015b8d8、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015b954
// 地址：0x15b954
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b954(undefined2 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  cVar1 = *(char *)(param_1 + 7);
  iVar3 = *(int *)(param_1 + 0x62);
  if (cVar1 != -0x78) {
    if ((*(char *)(iVar3 + 2) == '\0') && (*(char *)(iVar3 + 0x5a) == '\0')) {
      *(char *)((int)param_1 + 0xf) = cVar1;
      *(undefined1 *)(param_1 + 7) = 0x83;
      if (*(short *)(iVar3 + 0x16) != -1) {
        *(undefined1 *)(iVar3 + 2) = 1;
        CsrBtCmConnectAcceptReq_struct
                  (*param_1,*(undefined4 *)(iVar3 + 8),0,*(undefined2 *)(iVar3 + 0x14),
                   *(undefined1 *)(param_1 + 0x10),*(undefined2 *)(iVar3 + 0xc),
                   *(undefined2 *)(iVar3 + 4),*(undefined1 *)(param_1 + 1),0xc,0,0xfa,
                   *(undefined4 *)(param_1 + 10),*(undefined4 *)(param_1 + 0xc));
        CsrBtCmPutMessageDownstream();
      }
      if (*(short *)(iVar3 + 0x50) != -1) {
        *(undefined1 *)(iVar3 + 0x5a) = 1;
        FUN_0015b8d8(param_1,param_1[0x20],param_1 + 100,param_1[0x72],iVar3);
      }
    }
    else {
      *(char *)((int)param_1 + 0xf) = cVar1;
      *(undefined1 *)(param_1 + 7) = 0x82;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
