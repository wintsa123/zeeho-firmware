// 功能：实现 ObexUtilPutContinueRequestEx：设置、写入或发送数据；调用 CsrPmemFree、CsrBtCmL2caDataAbortReq_struct、CsrBtCmPutMessageDownstream、FUN_0015a2bc、FUN_0015c830，操作全局量 LAB_0016066e、LAB_0016060a，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilPutContinueRequestEx
// 地址：0x1605d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilPutContinueRequestEx
               (int param_1,int param_2,undefined4 *param_3,undefined2 param_4,char param_5)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined1 local_1d;
  int local_1c;

  local_1c = __stack_chk_guard;
  uVar4 = 0;
  if ((param_1 == 0) || (uVar4 = 0, *(int *)(param_1 + 0xc0) == 0)) goto LAB_0016066e;
  if (param_2 == 0) {
    uVar3 = 3;
    local_1d = 0x12;
LAB_0016060a:
    cVar2 = *(char *)(param_1 + 0xe);
    if (cVar2 != '\n') goto LAB_00160610;
LAB_001606ca:
    *(undefined1 *)(param_1 + 0xb1) = uVar3;
    *(undefined1 *)((uint)*(byte *)(param_1 + 0xb0) + param_1 + 0xb1) = local_1d;
    *(undefined2 *)(param_1 + 0x5e) = param_4;
    CsrPmemFree(*(undefined4 *)(param_1 + 0xac));
    if (param_3 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xac) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xac) = *param_3;
      *param_3 = 0;
    }
    cVar2 = *(char *)(param_1 + 0xc);
    *(short *)(param_1 + 0x3a) = *(short *)(param_1 + 0x3a) + *(short *)(param_1 + 0x5e) + 3;
    *(char *)(param_1 + 0xb0) = *(char *)(param_1 + 0xb0) + '\x01';
    *(char *)(param_1 + 0xbe) = *(char *)(param_1 + 0xbe) + '\x01';
    *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_1 + 0xe);
    *(undefined1 *)(param_1 + 0xe) = 9;
  }
  else {
    uVar3 = 4;
    local_1d = 0x13;
    *(undefined1 *)(param_1 + 0xd0) = 4;
    if (*(char *)(param_1 + 0xcf) != -1) {
      *(undefined1 *)(param_1 + 0xcf) = 4;
    }
    if ((param_5 != '\0') || (*(int *)(param_1 + 0xd4) == 0)) goto LAB_0016060a;
    CsrPmemFree();
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(short *)(param_1 + 0x3a) = *(short *)(param_1 + 0x3a) + -2;
    cVar2 = *(char *)(param_1 + 0xe);
    if (cVar2 == '\n') goto LAB_001606ca;
LAB_00160610:
    if (cVar2 != '\v') {
      uVar4 = 1;
      goto LAB_0016066e;
    }
    if (*(char *)(param_1 + 0xcf) == '\x01') {
      *(undefined1 *)(param_1 + 0xf) = 0xb;
      *(undefined1 *)(param_1 + 0xe) = 0x17;
      uVar4 = 0;
      CsrBtCmL2caDataAbortReq_struct(*(undefined4 *)(param_1 + 0x1c));
      CsrBtCmPutMessageDownstream();
      goto LAB_0016066e;
    }
    *(undefined2 *)(param_1 + 0x5e) = param_4;
    CsrPmemFree(*(undefined4 *)(param_1 + 0xac));
    if (param_3 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xac) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xac) = *param_3;
      *param_3 = 0;
    }
    uVar1 = *(undefined1 *)(param_1 + 0xe);
    *(undefined1 *)(param_1 + 0xe) = 9;
    *(undefined1 *)(param_1 + 0xf) = uVar1;
    FUN_0015a2bc(param_1,uVar3,1,&local_1d);
    FUN_0015c830(param_1,0);
    cVar2 = *(char *)(param_1 + 0xc);
  }
  if (cVar2 == '\0') {
    uVar4 = 0;
    FUN_0015ed1c(param_1,0);
  }
  else {
    uVar4 = 0;
    *(undefined1 *)(param_1 + 0xd) = 0;
  }
LAB_0016066e:
  if (param_3 != (undefined4 *)0x0) {
    CsrPmemFree(*param_3);
    *param_3 = 0;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
