// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_00031e32、FUN_0003da40、FUN_00030fde，使用字符串 "LocalOnlyRecordAnswersQuestion: ERROR!! calle…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00031e4a
// 地址：0x31e4a
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00031e4a(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(uint *)(param_1 + 0x7c) < 4) {
    FUN_0003cd9c(0,"LocalOnlyRecordAnswersQuestion: ERROR!! called with regular AuthRecordAny %##s",
                 *(undefined4 *)(param_1 + 0x20));
  }
  else if ((*(int *)(param_1 + 0x1c) == 0) ||
          (((((iVar2 = *(int *)(param_2 + 0x150), iVar2 == 0 || (iVar2 == -2)) || (iVar2 == -3)) ||
            (*(int *)(param_1 + 0x1c) == iVar2)) &&
           ((*(uint *)(param_1 + 0x7c) == 4 || (*(short *)(param_2 + 0x16e) == 0)))))) {
    if ((((*(short *)(param_1 + 6) == 5) ||
         ((*(short *)(param_1 + 6) == *(short *)(param_2 + 0x270) ||
          (*(short *)(param_2 + 0x270) == 0xff)))) ||
        (iVar2 = FUN_00031e32(param_1 + 4), iVar2 != 0)) &&
       (((*(short *)(param_1 + 8) == *(short *)(param_2 + 0x272) ||
         (*(short *)(param_2 + 0x272) == 0xff)) &&
        (iVar2 = FUN_0003da40(param_1 + 4,param_2), iVar2 != 0)))) {
      if (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 4)) {
        iVar2 = FUN_00030fde(*(undefined4 *)(param_1 + 0x20),param_2 + 0x170);
        uVar1 = 0;
        if (iVar2 != 0) {
          uVar1 = 1;
        }
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
  }
  return 0;
}
