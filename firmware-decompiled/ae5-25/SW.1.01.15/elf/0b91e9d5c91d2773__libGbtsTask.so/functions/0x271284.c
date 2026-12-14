// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、L2CA_FreeConfigPtrs、FUN_00270a2c、FUN_0026fdb4、__stack_chk_fail，操作全局量 LAB_00271338，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00271284
// 地址：0x271284
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00271284(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;

  iVar3 = __stack_chk_guard;
  uVar1 = *(ushort *)(param_1 + 4);
  uVar4 = uVar1 & 0x400;
  if (((uVar1 & 0x400) == 0) && ((uVar1 & 0xd4) == 0xd4)) {
    *(ushort *)(param_1 + 4) = uVar1 & 0xf71f | 0x100;
    if (*(int *)(param_1 + 0x48) != 0) {
      CsrPmemFree(*(undefined4 *)(param_1 + 0x34));
      *(uint *)(param_1 + 0x34) = uVar4;
      *(short *)(param_1 + 0x38) = (short)uVar4;
      if (*(int *)(param_1 + 0x28) != 0) {
        L2CA_FreeConfigPtrs();
        CsrPmemFree(*(undefined4 *)(param_1 + 0x28));
        *(uint *)(param_1 + 0x28) = uVar4;
      }
      uVar5 = *(undefined4 *)(param_1 + 0x48);
      bVar6 = iVar3 == __stack_chk_guard;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) & 0xfe1f;
      *(undefined4 *)(param_1 + 0x34) = uVar5;
      *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(param_1 + 0x4c);
      *(undefined2 *)(param_1 + 0x4c) = 0;
      if (bVar6) {
        FUN_00270a2c(param_1);
        return;
      }
      goto LAB_00271338;
    }
    FUN_0026fdb4(param_1,0,param_1 + 0x30);
    CsrPmemFree(*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined2 *)(param_1 + 0x38) = 0;
    if (*(int *)(param_1 + 0x28) == 0) {
      iVar2 = 1;
    }
    else {
      L2CA_FreeConfigPtrs();
      CsrPmemFree(*(undefined4 *)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0x28) = 0;
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  bVar6 = iVar3 == __stack_chk_guard;
  iVar3 = iVar2;
  if (bVar6) {
    return;
  }
LAB_00271338:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}
