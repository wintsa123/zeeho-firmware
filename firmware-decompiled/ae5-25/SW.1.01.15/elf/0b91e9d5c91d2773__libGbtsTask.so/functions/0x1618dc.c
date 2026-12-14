// 功能：实现 ObexUtilServActionResponseEx：处理相关业务逻辑；调用 CsrPmemFree、FUN_00161610、FUN_00160aec、ObexUtilPfreeDigestChallengePointer、__stack_chk_fail，操作全局量 LAB_00161936，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilServActionResponseEx
// 地址：0x1618dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilServActionResponseEx
               (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 *param_5,undefined2 param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc4) == 0)) {
    uVar2 = 1;
  }
  else {
    if (*(char *)(param_1 + 0xe) == '\x15') {
      *(undefined2 *)(param_1 + 0x9a) = param_6;
      CsrPmemFree(*(undefined4 *)(param_1 + 0x9c));
      if (param_7 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x9c) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x9c) = *param_7;
        *param_7 = 0;
      }
      CsrPmemFree(*(undefined4 *)(param_1 + 0xa0));
      if (param_5 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0xa0) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0xa0) = *param_5;
        *param_5 = 0;
      }
      CsrPmemFree(0);
      if (param_3 == (undefined4 *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *param_3;
        *param_3 = 0;
      }
      FUN_00161610(param_1,uVar2,param_2);
      uVar2 = 0;
      FUN_00160aec(param_1,2,param_4,10);
      goto LAB_00161936;
    }
    uVar2 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    CsrPmemFree(*param_5);
    *param_5 = 0;
  }
  if (param_7 != (undefined4 *)0x0) {
    CsrPmemFree(*param_7);
    *param_7 = 0;
  }
  ObexUtilPfreeDigestChallengePointer(param_3);
LAB_00161936:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
