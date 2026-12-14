// 功能：实现 ObexUtilAbortRequestEx：处理异常、断言或终止执行流程；调用 CsrPmemFree、FUN_0015eed8、FUN_0015dae0、__stack_chk_fail，操作全局量 LAB_0015f026、LAB_0015f056，按多分支选择处理路径，读写参数对象字段。
// 名称：ObexUtilAbortRequestEx
// 地址：0x15eff0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilAbortRequestEx(int param_1,undefined4 *param_2,code *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc0) == 0)) {
    CsrPmemFree(0);
    uVar2 = 0;
    if (param_2 != (undefined4 *)0x0) {
      pcVar4 = (code *)0x0;
      uVar2 = 0;
      param_1 = 0;
      goto LAB_0015f026;
    }
LAB_0015f056:
    CsrPmemFree(param_2);
    goto LAB_0015f05c;
  }
  CsrPmemFree(0);
  pcVar4 = param_3;
  if (param_2 == (undefined4 *)0x0) {
    if (param_3 != (code *)0x0) {
      pcVar4 = (code *)0x1;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 1;
    if (param_3 != (code *)0x0) {
      pcVar4 = (code *)0x1;
    }
LAB_0015f026:
    puVar5 = (undefined4 *)*param_2;
    *param_2 = 0;
    param_2 = puVar5;
  }
  if (pcVar4 == (code *)0x0) goto LAB_0015f056;
  iVar6 = *(int *)(param_1 + 0xc0);
  switch(*(undefined1 *)(param_1 + 0xe)) {
  case 7:
    (*param_3)(*(undefined4 *)(param_1 + 4),0x20,0);
    uVar2 = 0;
    CsrPmemFree(param_2);
    break;
  case 8:
  case 9:
  case 0xc:
  case 0xe:
  case 0x14:
    *(code **)(iVar6 + 0x10) = param_3;
    uVar2 = 0;
    if (*(char *)(param_1 + 0xcf) != -1) {
      *(undefined1 *)(param_1 + 0xcf) = 4;
    }
    *(undefined1 *)(param_1 + 0xd0) = 4;
    FUN_0015eed8(param_1,param_2,2,1);
    break;
  case 10:
  case 0x13:
    *(code **)(iVar6 + 0x10) = param_3;
    *(undefined1 *)(param_1 + 0x58) = 0x20;
    FUN_0015dae0(param_1);
    uVar2 = 0;
    CsrPmemFree(param_2);
    break;
  case 0xb:
    cVar3 = *(char *)(param_1 + 0xcf);
    if (cVar3 == '\x01') {
      CsrPmemFree(*(undefined4 *)(param_1 + 0x48));
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined2 *)(param_1 + 0x42) = 0;
      CsrPmemFree(param_2);
      (*param_3)(*(undefined4 *)(param_1 + 4),0x20,0,0);
    }
    else {
      *(code **)(iVar6 + 0x10) = param_3;
      if (cVar3 != '\x02') {
        cVar3 = '\x02';
      }
      FUN_0015eed8(param_1,param_2,cVar3,1);
    }
    cVar3 = *(char *)(param_1 + 0xcf);
    goto LAB_0015f11a;
  case 0xd:
    *(code **)(iVar6 + 0x10) = param_3;
    FUN_0015eed8(param_1,param_2,2,1);
    cVar3 = *(char *)(param_1 + 0xcf);
    if (cVar3 == '\x02') {
      uVar2 = 0;
      *(undefined1 *)(param_1 + 0xcf) = 1;
      break;
    }
LAB_0015f11a:
    uVar2 = 0;
    if (cVar3 != -1) {
      *(undefined1 *)(param_1 + 0xcf) = 4;
    }
    *(undefined1 *)(param_1 + 0xd0) = 4;
    break;
  case 0xf:
    *(code **)(iVar6 + 0x10) = param_3;
    uVar2 = 0;
    FUN_0015eed8(param_1,param_2,1);
    break;
  default:
    uVar2 = 1;
    CsrPmemFree(param_2);
    break;
  case 0x17:
    CsrPmemFree(*(undefined4 *)(param_1 + 0x48));
    CsrPmemFree(param_2);
    *(undefined4 *)(param_1 + 0x48) = 0;
    uVar2 = 0;
    *(undefined2 *)(param_1 + 0x42) = 0;
    *(undefined1 *)(param_1 + 0x58) = 0x20;
    *(code **)(iVar6 + 0x10) = param_3;
  }
LAB_0015f05c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
