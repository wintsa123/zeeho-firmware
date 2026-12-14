// 功能：实现 SIGH_SignalPresend：执行同步、等待或加解锁操作；调用 CsrMblkGetLength、CsrMblkMap、CsrMblkIncRefcount、timer_start、CsrPmemFree，操作全局量 LAB_002745da、DAT_00274645，按多分支选择处理路径，包含循环遍历。
// 名称：SIGH_SignalPresend
// 地址：0x274478
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIGH_SignalPresend(int param_1,int param_2)

{
  int iVar1;
  void *__s;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;

  piVar11 = *(int **)(param_1 + 0x2c);
  *(undefined1 *)(param_1 + 0x10) = 0;
  iVar1 = __stack_chk_guard;
  if (piVar11 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  else {
    iVar9 = piVar11[2];
    iVar10 = *piVar11;
    uVar2 = CsrMblkGetLength(iVar9);
    iVar3 = CsrMblkMap(iVar9,0,uVar2);
    *(short *)(param_2 + 0x14) = (short)piVar11[4];
    switch((char)piVar11[1]) {
    case '\x02':
    case '\x04':
    case '\x06':
    case '\b':
    case '\n':
    case '\x12':
      if (*(char *)(iVar3 + 1) == '\0') {
        piVar8 = *(int **)(param_1 + 0x30);
        cVar6 = *(char *)(param_1 + 0x11) + '\x01';
        if (cVar6 == '\0') {
          cVar6 = '\x01';
        }
        *(char *)(param_1 + 0x11) = cVar6;
        for (; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          while (*(char *)((int)piVar8 + 5) == cVar6) {
            cVar6 = cVar6 + '\x01';
            if (cVar6 == '\0') {
              cVar6 = '\x01';
              *(undefined1 *)(param_1 + 0x11) = 1;
            }
            else {
              *(char *)(param_1 + 0x11) = cVar6;
            }
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_002745da;
          }
        }
LAB_002745da:
        *(char *)((int)piVar11 + 5) = cVar6;
        *(char *)(iVar3 + 1) = cVar6;
      }
      puVar7 = *(undefined4 **)(param_1 + 0x30);
      if (*(undefined4 **)(param_1 + 0x30) == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)(param_1 + 0x30);
      }
      else {
        while ((undefined4 *)*puVar7 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)*puVar7;
        }
      }
      *puVar7 = piVar11;
      *piVar11 = 0;
      CsrMblkIncRefcount(iVar9,1);
      timer_start(piVar11 + 3,10000000 << (1 - *(byte *)((int)piVar11 + 6) & 0xff),&DAT_00274645,
                  *(undefined1 *)((int)piVar11 + 5),param_1);
      break;
    default:
      CsrPmemFree(piVar11);
    }
    iVar4 = CsrMblkJoinChain(0,iVar9);
    uVar2 = CsrMblkGetLength();
    CsrMblkUnmap(iVar9,iVar3);
    *(int *)(param_1 + 0x2c) = iVar10;
    if (iVar4 != 0) {
      *(int *)(param_2 + 0x10) = iVar4;
      *(undefined2 *)(param_2 + 0x18) = 0;
      iVar3 = dm_acl_is_ble(param_1 + -0x58);
      if (iVar3 == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 5;
      }
      CH_DataAddHeader(param_2,uVar5,uVar2,0,0);
    }
    iVar3 = __stack_chk_guard;
    if (iVar10 != 0) {
      if (iVar1 == __stack_chk_guard) {
        if (*(char *)(param_1 + 0x10) != '\0') {
          return;
        }
        __s = (void *)CsrPmemAlloc(0x2c);
        puVar7 = memset(__s,0,0x2c);
        iVar1 = __stack_chk_guard;
        uVar2 = *(undefined4 *)(param_1 + 0x38);
        puVar7[1] = 1;
        *puVar7 = uVar2;
        *(undefined4 **)(param_1 + 0x38) = puVar7;
        *(undefined1 *)(param_1 + 0x10) = 1;
        if (iVar3 != iVar1) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        CH_DataSendQueued(param_1,param_1 + 0x34,0,0);
        return;
      }
      goto LAB_002745ea;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002745ea:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
