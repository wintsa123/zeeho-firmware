// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00190ebc、FUN_00190f58、CsrBtSdSendSearchResultInd、CsrBtSdSearchCompleteHandler、__stack_chk_fail，操作全局量 LAB_00191cba、LAB_00191cc6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00191c30
// 地址：0x191c30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00191c30(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_00190ebc();
  if (iVar2 != 0) {
    *(uint *)(param_2 + 0x20) = 1 << (uint)*(byte *)(param_1 + 9) | *(uint *)(param_2 + 0x20);
  }
  if ((*(short *)(param_2 + 0x30) == 0) ||
     (iVar3 = FUN_00190f58(param_1,param_2,param_3,2), iVar3 == 0)) {
    if ((*(short *)(param_2 + 0x70) != 0) &&
       (iVar3 = FUN_00190f58(param_1,param_2,param_3,3), iVar3 != 0)) {
LAB_00191cba:
      *(uint *)(param_2 + 0x28) = 1 << *(sbyte *)(param_1 + 9) | *(uint *)(param_2 + 0x28);
      goto LAB_00191cc6;
    }
    if (iVar2 != 0) goto LAB_00191cc6;
  }
  else {
    *(uint *)(param_2 + 0x24) = 1 << *(sbyte *)(param_1 + 9) | *(uint *)(param_2 + 0x24);
    if ((*(short *)(param_2 + 0x70) != 0) &&
       (iVar2 = FUN_00190f58(param_1,param_2,param_3,3), iVar2 != 0)) goto LAB_00191cba;
LAB_00191cc6:
    CsrBtSdSendSearchResultInd(*(undefined2 *)(param_1 + 0x10),0x8001,param_2);
    if (*(uint *)(param_1 + 0x1c) != 0) {
      uVar5 = *(int *)(param_1 + 0x14) + 1;
      *(uint *)(param_1 + 0x14) = uVar5;
      if (*(uint *)(param_1 + 0x1c) <= uVar5) {
        CsrBtSdSearchCompleteHandler(param_1,param_4,0xf);
        uVar4 = 1;
        goto LAB_00191c8c;
      }
    }
  }
  uVar4 = 0;
LAB_00191c8c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
