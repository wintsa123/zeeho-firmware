// 功能：实现 ObexUtilServAuthenticateResponse：处理相关业务逻辑；调用 CsrPmemFree、FUN_001608a8、__stack_chk_fail，操作全局量 LAB_00160a9a、LAB_00160ab8，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilServAuthenticateResponse
// 地址：0x160a58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilServAuthenticateResponse
               (int param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if ((param_1 != 0) && (*(int *)(param_1 + 0xc4) == 0)) {
    param_1 = 0;
  }
  CsrPmemFree(0,&__DT_PLTGOT);
  if (param_3 == (int *)0x0) {
    CsrPmemFree(0);
    iVar3 = 0;
    if (param_4 != (undefined4 *)0x0) goto LAB_00160a9a;
  }
  else {
    iVar3 = *param_3;
    *param_3 = 0;
    CsrPmemFree();
    if (param_4 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
LAB_00160a9a:
      uVar2 = *param_4;
      *param_4 = 0;
    }
    if (iVar3 != 0) {
      uVar2 = FUN_001608a8(param_1,param_2,iVar3,uVar2,0);
      goto LAB_00160ab8;
    }
  }
  uVar2 = 1;
LAB_00160ab8:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
