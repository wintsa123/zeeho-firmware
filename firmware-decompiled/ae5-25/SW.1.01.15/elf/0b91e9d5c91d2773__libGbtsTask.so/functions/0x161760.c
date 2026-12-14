// 功能：实现 ObexUtilServConnectResponseEx：初始化、分配或创建对象并建立所需关联；调用 CsrPmemFree、FUN_00161610、FUN_00160aec、FUN_0015b954、ObexUtilPfreeDigestChallengePointer，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilServConnectResponseEx
// 地址：0x161760
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilServConnectResponseEx
               (int param_1,uint param_2,undefined2 param_3,undefined4 *param_4,undefined4 param_5,
               undefined1 param_6,undefined4 param_7,undefined4 *param_8,undefined4 *param_9,
               undefined2 param_10,undefined4 *param_11)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc4) == 0)) {
    uVar3 = 1;
  }
  else if (*(char *)(param_1 + 0xe) == -0x77) {
    *(undefined2 *)(param_1 + 0x68) = param_3;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x6c));
    if (param_4 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x6c) = *param_4;
      *param_4 = 0;
    }
    *(undefined4 *)(param_1 + 100) = param_5;
    *(undefined2 *)(param_1 + 0x9a) = param_10;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x9c));
    if (param_11 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x9c) = *param_11;
      *param_11 = 0;
    }
    CsrPmemFree(*(undefined4 *)(param_1 + 0xa0));
    if (param_9 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xa0) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xa0) = *param_9;
      *param_9 = 0;
    }
    CsrPmemFree(0);
    uVar3 = 0;
    if (param_8 != (undefined4 *)0x0) {
      uVar3 = *param_8;
      *param_8 = 0;
    }
    FUN_00161610(param_1,uVar3,param_2);
    uVar3 = 0;
    FUN_00160aec(param_1,param_6,param_7,1);
  }
  else if (*(char *)(param_1 + 0xe) == -0x78) {
    uVar2 = 0x88;
    if ((param_2 & 0xffffff7f) == 0x20) {
      (**(code **)(*(int *)(param_1 + 0xc4) + 0x3c))
                (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x18),*(undefined2 *)(param_1 + 0x5a),
                 *(undefined2 *)(param_1 + 0x5c),0,0);
      uVar2 = *(undefined1 *)(param_1 + 0xe);
    }
    uVar3 = 0;
    *(undefined1 *)(param_1 + 0xf) = uVar2;
    *(undefined2 *)(param_1 + 0x5a) = 0;
    *(undefined2 *)(param_1 + 0x5c) = 0xc;
    *(undefined1 *)(param_1 + 0xe) = 0x82;
    FUN_0015b954(param_1);
  }
  else {
    uVar3 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    CsrPmemFree(*param_4);
    *param_4 = 0;
  }
  if (param_9 != (undefined4 *)0x0) {
    CsrPmemFree(*param_9);
    *param_9 = 0;
  }
  if (param_11 != (undefined4 *)0x0) {
    CsrPmemFree(*param_11);
    *param_11 = 0;
  }
  ObexUtilPfreeDigestChallengePointer(param_8);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
