// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _dl_mcount_wrapper_check，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41dbd1b8
// 地址：0x41dbd1b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dbd1b8(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int aiStack_38 [4];
  int local_28;
  undefined1 auStack_24 [8];

  piVar5 = *(int **)(param_1 + 4);
  iVar3 = *piVar5;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  iVar2 = -(param_5 * 4 + 7U & 0xfffffff8);
  iVar1 = (int)aiStack_38 + iVar2 + 0x10;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(param_1 + 0xc) = param_5 * 4 + iVar1;
  pcVar4 = (code *)piVar5[5];
  if (iVar3 != 0) {
    pcVar4 = (code *)((uint)pcVar4 ^ __pointer_chk_guard);
  }
  local_28 = param_3;
  _dl_mcount_wrapper_check(pcVar4);
  *(undefined4 *)((int)aiStack_38 + iVar2 + 8) = 0;
  *(undefined4 *)((int)aiStack_38 + iVar2 + 0xc) = 0;
  *(undefined4 *)((int)aiStack_38 + iVar2) = 0;
  *(undefined1 **)((int)aiStack_38 + iVar2 + 4) = auStack_24;
  (*pcVar4)(piVar5,param_1 + 8,&local_28,param_4);
  return local_28 - param_3;
}
