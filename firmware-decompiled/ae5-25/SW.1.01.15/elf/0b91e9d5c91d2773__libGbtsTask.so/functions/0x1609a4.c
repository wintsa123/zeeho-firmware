// 功能：实现 ObexUtilCliAuthenticateResponse：处理相关业务逻辑；调用 CsrPmemFree、FUN_001608a8、__stack_chk_fail，操作全局量 LAB_001609fe、LAB_00160a4c，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilCliAuthenticateResponse
// 地址：0x1609a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilCliAuthenticateResponse
               (int param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;

  iVar3 = __stack_chk_guard;
  if ((param_1 != 0) && (*(int *)(param_1 + 0xc0) == 0)) {
    param_1 = 0;
  }
  CsrPmemFree(0);
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  CsrPmemFree(0);
  if (param_3 == (int *)0x0) {
    uVar7 = CsrPmemFree(0);
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    iVar5 = 0;
    if (param_4 != (int *)0x0) goto LAB_001609fe;
  }
  else {
    iVar5 = *param_3;
    *param_3 = 0;
    uVar7 = CsrPmemFree();
    if (param_4 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
LAB_001609fe:
      iVar4 = *param_4;
      *param_4 = 0;
    }
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    uVar1 = (undefined4)uVar7;
    if (iVar5 != 0) {
      bVar6 = iVar3 == __stack_chk_guard;
      iVar2 = iVar3;
      iVar3 = __stack_chk_guard;
      if (bVar6) {
        FUN_001608a8(param_1,param_2,iVar5);
        return;
      }
      goto LAB_00160a4c;
    }
  }
  uVar1 = 1;
  iVar4 = __stack_chk_guard;
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_00160a4c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1,iVar2,iVar3,iVar4);
}
