// 功能：功能未能确认；串口的写入路径（uart_write），调用 warn_slowpath_null、__uart_start、__wake_up。
// 名称：uart_write
// 地址：0xc0565518
// 组件：Linux
// 反编译器：Ghidra 12.2

int uart_write(int param_1,void *param_2,size_t param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint __n;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_1 + 0x168);
  if (iVar6 == 0) {
    iVar7 = -0x2e;
    warn_slowpath_null("drivers/tty/serial/serial_core.c",0x241);
  }
  else {
    piVar4 = (int *)(iVar6 + 0xb8);
    iVar7 = 0;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      if (iVar2 == 0) goto LAB_c0565552;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + 1;
LAB_c0565552:
    if ((iVar2 == 0) || (iVar2 = *(int *)(iVar6 + 0xc4), iVar2 == 0)) {
      if (*(int *)(iVar6 + 0xac) == 0) {
        return 0;
      }
      iVar7 = 0;
      __uart_start(param_1);
    }
    else {
      disableIRQinterrupts();
      if (*(int *)(iVar6 + 0xac) == 0) {
        piVar4 = (int *)(*(int *)(iVar2 + 0x58) + 0xb8);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar6 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar6 + -1;
        if (iVar6 + -1 != 0) {
          return 0;
        }
        __wake_up(*(int *)(iVar2 + 0x58) + 0xbc,3,1,0);
        iVar7 = 0;
      }
      else {
        uVar3 = *(uint *)(iVar6 + 0xb0);
        while( true ) {
          iVar5 = -uVar3 + 0xfff;
          __n = *(int *)(iVar6 + 0xb4) + iVar5 & 0xfff;
          if (iVar5 < (int)__n) {
            __n = -uVar3 + 0x1000;
          }
          if ((int)param_3 <= (int)__n) {
            __n = param_3;
          }
          param_3 = param_3 - __n;
          if ((int)__n < 1) break;
          iVar7 = iVar7 + __n;
          mmiocpy((void *)(uVar3 + *(int *)(iVar6 + 0xac)),param_2,__n);
          uVar3 = __n + *(int *)(iVar6 + 0xb0) & 0xfff;
          *(uint *)(iVar6 + 0xb0) = uVar3;
          param_2 = (void *)((int)param_2 + __n);
        }
        __uart_start(param_1);
        piVar4 = (int *)(*(int *)(iVar2 + 0x58) + 0xb8);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar6 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar6 + -1;
        if (iVar6 + -1 == 0) {
          __wake_up(*(int *)(iVar2 + 0x58) + 0xbc,3,1);
          return iVar7;
        }
      }
    }
  }
  return iVar7;
}
