// 功能：实现 ObexUtilPutRequestEx：设置、写入或发送数据；调用 FUN_0015c464、CsrPmemFree、FUN_0015b81c、FUN_0015a2bc、FUN_0015c830，操作全局量 LAB_0015f574、LAB_0015f53a，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilPutRequestEx
// 地址：0x15f3f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilPutRequestEx
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 *param_5,undefined4 *param_6,undefined2 param_7,undefined4 *param_8,
               undefined2 param_9,undefined4 *param_10,int param_11,code *param_12)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc0);
    uVar3 = 0;
    if (iVar2 != 0) {
      if ((param_12 != (code *)0x0) && (*(char *)(param_1 + 0xe) == '\a')) {
        *(undefined4 *)(param_1 + 0x50) = param_3;
        uVar3 = FUN_0015c464(param_4,param_1 + 0x60);
        *(undefined4 *)(param_1 + 0xa8) = uVar3;
        *(undefined2 *)(param_1 + 0x9a) = param_9;
        CsrPmemFree(*(undefined4 *)(param_1 + 0x9c));
        if (param_10 == (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 0x9c) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x9c) = *param_10;
          *param_10 = 0;
        }
        *(undefined1 *)(param_1 + 0xbf) = 4;
        *(int *)(iVar2 + 0x14) = param_11;
        *(code **)(iVar2 + 0x10) = param_12;
        CsrPmemFree(*(undefined4 *)(param_1 + 0xa4));
        if (param_5 == (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 0xa4) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0xa4) = *param_5;
          *param_5 = 0;
        }
        CsrPmemFree(*(undefined4 *)(param_1 + 0xa0));
        if (param_6 == (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 0xa0) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0xa0) = *param_6;
          *param_6 = 0;
        }
        *(undefined2 *)(param_1 + 0x98) = param_7;
        CsrPmemFree(*(undefined4 *)(param_1 + 0x94));
        if (param_8 == (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 0x94) = 0;
          if (param_11 == 0) goto LAB_0015f574;
LAB_0015f53a:
          FUN_0015b81c(param_1,0xff);
        }
        else {
          *(undefined4 *)(param_1 + 0x94) = *param_8;
          *param_8 = 0;
          if (param_11 != 0) goto LAB_0015f53a;
LAB_0015f574:
          if (*(char *)(param_1 + 0xcf) != -1) {
            *(undefined1 *)(param_1 + 0xcf) = 4;
          }
          *(undefined1 *)(param_1 + 0xd0) = 4;
        }
        FUN_0015a2bc(param_1,3,6,param_2);
        uVar3 = FUN_0015c830(param_1,1,0);
        iVar2 = FUN_0015f1ac(param_1,uVar3,0);
        if (iVar2 == 0) {
          FUN_0015d08c(param_1,1);
          (*param_12)(*(undefined4 *)(param_1 + 4),0x4d,0,0);
          uVar3 = 0;
        }
        else {
          uVar3 = 0;
          FUN_0015c32c(param_1);
        }
        goto LAB_0015f484;
      }
      uVar3 = 1;
    }
  }
  if (param_6 != (undefined4 *)0x0) {
    CsrPmemFree(*param_6);
    *param_6 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    CsrPmemFree(*param_5);
    *param_5 = 0;
  }
  if (param_10 != (undefined4 *)0x0) {
    CsrPmemFree(*param_10);
    *param_10 = 0;
  }
  if (param_8 != (undefined4 *)0x0) {
    CsrPmemFree(*param_8);
    *param_8 = 0;
  }
LAB_0015f484:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
