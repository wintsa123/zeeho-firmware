// 功能：实现 ObexUtilGetRequestEx：查询、读取或获取所需数据；调用 FUN_0015c464、CsrPmemFree、FUN_0015b81c、FUN_0015a2bc、FUN_0015c830，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilGetRequestEx
// 地址：0x15f6a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilGetRequestEx
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined4 *param_5,undefined2 param_6,undefined4 *param_7,undefined2 param_8,
               undefined4 *param_9,undefined1 param_10,code *param_11,undefined4 param_12)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = 0;
  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 0xc0);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else if ((param_11 == (code *)0x0) || (*(char *)(param_1 + 0xe) != '\a')) {
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_0015c464(param_3,param_1 + 0x60);
      *(undefined4 *)(param_1 + 0xa8) = uVar2;
      *(undefined2 *)(param_1 + 0x9a) = param_8;
      CsrPmemFree(*(undefined4 *)(param_1 + 0x9c));
      if (param_9 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x9c) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x9c) = *param_9;
        *param_9 = 0;
      }
      *(undefined1 *)(param_1 + 0xbf) = 5;
      *(code **)(iVar3 + 0x18) = param_11;
      *(undefined4 *)(iVar3 + 0x14) = param_12;
      CsrPmemFree(*(undefined4 *)(param_1 + 0xa4));
      if (param_4 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0xa4) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0xa4) = *param_4;
        *param_4 = 0;
      }
      CsrPmemFree(*(undefined4 *)(param_1 + 0xa0));
      if (param_5 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0xa0) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0xa0) = *param_5;
        *param_5 = 0;
      }
      *(undefined2 *)(param_1 + 0x98) = param_6;
      CsrPmemFree(*(undefined4 *)(param_1 + 0x94));
      if (param_7 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x94) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x94) = *param_7;
        *param_7 = 0;
      }
      FUN_0015b81c(param_1,param_10);
      FUN_0015a2bc(param_1,5,5,param_2);
      uVar2 = FUN_0015c830(param_1,1,0);
      iVar3 = FUN_0015f5c8(param_1,uVar2,0);
      if (iVar3 == 0) {
        FUN_0015d08c(param_1,1);
        (*param_11)(*(undefined4 *)(param_1 + 4),0x4d,0,0,0,0,0);
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
        FUN_0015c32c(param_1);
      }
    }
  }
  if (param_5 != (undefined4 *)0x0) {
    CsrPmemFree(*param_5);
    *param_5 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    CsrPmemFree(*param_4);
    *param_4 = 0;
  }
  if (param_9 != (undefined4 *)0x0) {
    CsrPmemFree(*param_9);
    *param_9 = 0;
  }
  if (param_7 != (undefined4 *)0x0) {
    CsrPmemFree(*param_7);
    *param_7 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
