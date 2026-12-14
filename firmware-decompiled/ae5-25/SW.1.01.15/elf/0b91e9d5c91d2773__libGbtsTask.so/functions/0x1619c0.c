// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、ObexUtilPfreeDigestChallengePointer、FUN_0015eca0、FUN_00161678、FUN_00160aec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001619c0
// 地址：0x1619c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001619c0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9,
                 undefined2 param_10,undefined4 param_11,undefined1 param_12)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc4) == 0)) {
    local_30 = param_3;
    CsrPmemFree(param_6);
    CsrPmemFree(param_7);
    CsrPmemFree(param_11);
    CsrPmemFree(param_9);
    ObexUtilPfreeDigestChallengePointer(&local_30);
    uVar2 = 1;
  }
  else if ((*(char *)(param_1 + 0xe) == -0x75) ||
          ((*(char *)(param_1 + 0xe) == '\v' && (*(char *)(param_1 + 0xcf) == '\x02')))) {
    *(undefined2 *)(param_1 + 0x9a) = param_10;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0x9c) = param_11;
    CsrPmemFree(*(undefined4 *)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = param_7;
    CsrPmemFree(*(undefined4 *)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa4) = param_6;
    *(undefined2 *)(param_1 + 0x98) = param_8;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x94));
    *(undefined4 *)(param_1 + 0x94) = param_9;
    if ((*(char *)(param_1 + 0xcf) == '\x02') && ((param_2 & 0xffffff7f) == 0x10)) {
      uVar1 = *(undefined1 *)(param_1 + 0xe);
      *(undefined1 *)(param_1 + 0xe) = 0xb;
      *(undefined1 *)(param_1 + 0xf) = uVar1;
      FUN_0015eca0(param_1);
      uVar2 = 0;
    }
    else {
      FUN_00161678(param_1,param_2,param_3,0xb,param_12);
      FUN_00160aec(param_1,param_4,param_5,10);
      uVar2 = 0;
    }
  }
  else {
    local_30 = param_3;
    CsrPmemFree(param_6);
    CsrPmemFree(param_7);
    CsrPmemFree(param_11);
    CsrPmemFree(param_9);
    ObexUtilPfreeDigestChallengePointer(&local_30);
    uVar2 = 0;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
