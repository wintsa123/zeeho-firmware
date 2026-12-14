// 功能：实现 ObexUtilActionRequestEx：处理相关业务逻辑；调用 CsrPmemFree、FUN_0015a2bc、FUN_0015c830、FUN_0015c32c、FUN_0015ed1c，操作全局量 LAB_0016043e，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilActionRequestEx
// 地址：0x1603f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilActionRequestEx
               (int param_1,uint param_2,undefined1 *param_3,undefined4 *param_4,undefined4 *param_5
               ,undefined4 param_6,undefined4 *param_7,undefined2 param_8,undefined4 *param_9,
               code *param_10)

{
  undefined1 uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  uVar4 = 0;
  if (param_1 == 0) goto LAB_0016043e;
  if (*(int *)(param_1 + 0xc0) != 0) {
    if ((param_10 == (code *)0x0) || (*(char *)(param_1 + 0xe) != '\a')) {
      uVar4 = 1;
      goto LAB_0016043e;
    }
    if (param_2 < 3) {
      uVar3 = *(ushort *)(param_1 + 0x1e) & 1;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      (*param_10)(*(undefined4 *)(param_1 + 4),0x51,0);
      uVar4 = 0;
      goto LAB_0016043e;
    }
    *(undefined2 *)(param_1 + 0x9a) = param_8;
    CsrPmemFree(*(undefined4 *)(param_1 + 0x9c));
    if (param_9 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x9c) = *param_9;
      *param_9 = 0;
    }
    *(char *)(param_1 + 0xce) = (char)param_2;
    local_34 = 0x1d;
    local_33 = 0xb;
    CsrPmemFree(*(undefined4 *)(param_1 + 0xa4));
    if (param_4 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xa4) = *param_4;
      *param_4 = 0;
    }
    CsrPmemFree(*(undefined4 *)(param_1 + 0xa0));
    if (param_7 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xa0) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xa0) = *param_7;
      *param_7 = 0;
    }
    if (*(char *)(param_1 + 0xce) == '\x02') {
      *(undefined4 *)(param_1 + 0xdc) = param_6;
      local_32 = 0x1c;
    }
    else {
      CsrPmemFree(*(undefined4 *)(param_1 + 0xe0));
      if (param_5 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0xe0) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0xe0) = *param_5;
        *param_5 = 0;
      }
      local_32 = 0x1b;
    }
    local_31 = *param_3;
    local_30 = param_3[1];
    FUN_0015a2bc(param_1,9,5,&local_34);
    iVar2 = FUN_0015c830(param_1,0);
    if (iVar2 == 0x20) {
      iVar2 = *(int *)(param_1 + 0xc0);
      FUN_0015c32c(param_1);
      *(undefined1 *)(param_1 + 0xbf) = 7;
      *(code **)(iVar2 + 0x10) = param_10;
      uVar1 = *(undefined1 *)(param_1 + 0xe);
      *(undefined1 *)(param_1 + 0xe) = 0x14;
      *(undefined1 *)(param_1 + 0xf) = uVar1;
      if (*(char *)(param_1 + 0xc) == '\0') {
        FUN_0015ed1c(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0xd) = 0;
      }
    }
    else {
      FUN_0015d08c(param_1,1);
      (*param_10)(*(undefined4 *)(param_1 + 4),0x4d,0);
    }
  }
  uVar4 = 0;
LAB_0016043e:
  if (param_7 != (undefined4 *)0x0) {
    CsrPmemFree(*param_7);
    *param_7 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    CsrPmemFree(*param_4);
    *param_4 = 0;
  }
  if (param_9 != (undefined4 *)0x0) {
    CsrPmemFree(*param_9);
    *param_9 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    CsrPmemFree(*param_5);
    *param_5 = 0;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
