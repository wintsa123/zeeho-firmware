// 功能：实现 CsrBtMapcEventNotificationResHandler：处理相关业务逻辑；调用 CsrCmnListElementGetFirst、__stack_chk_fail、ObexUtilServPutResponse，操作全局量 LAB_001561ca、LAB_00156214，根据条件分支处理，包含循环遍历。
// 名称：CsrBtMapcEventNotificationResHandler
// 地址：0x156160
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcEventNotificationResHandler(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  undefined1 uVar6;

  iVar2 = __stack_chk_guard;
  if (*(char *)(param_2 + 5) == '\0') {
    uVar6 = 0xff;
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)(param_1 + 0x5a) = uVar6;
  sVar1 = *(short *)(param_2 + 2);
  piVar3 = (int *)CsrCmnListElementGetFirst(param_1 + 0x5c);
  do {
    if (piVar3 == (int *)0x0) {
      uVar6 = 1;
LAB_001561ca:
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar6);
      }
      return;
    }
    for (piVar4 = (int *)CsrCmnListElementGetFirst(piVar3 + 4); piVar4 != (int *)0x0;
        piVar4 = (int *)*piVar4) {
      if (*(short *)((int)piVar4 + 10) == sVar1) {
        if (*(char *)(piVar3 + 0xd) == '\0') {
          bVar5 = *(byte *)(param_2 + 4);
          if (((bVar5 - 0x10 & 0xef) == 0) || ((bVar5 & 0x7f) == 0x10)) {
LAB_00156214:
            uVar6 = 0;
            ObexUtilServPutResponse(piVar3[0xb],0x90,*(undefined1 *)(param_1 + 0x5a));
          }
          else if ((bVar5 & 0x7f) == 0x20) {
            ObexUtilServPutResponse(piVar3[0xb],0x90,*(undefined1 *)(param_1 + 0x5a));
            uVar6 = 0;
          }
          else {
LAB_00156228:
            uVar6 = 0;
            ObexUtilServPutResponse(piVar3[0xb],bVar5 | 0x80,*(undefined1 *)(param_1 + 0x5a));
          }
        }
        else {
          bVar5 = *(byte *)(param_2 + 4);
          if ((bVar5 - 0x10 & 0xef) != 0) {
            if ((bVar5 & 0x7f) == 0x10) goto LAB_00156214;
            if ((bVar5 & 0x7f) != 0x20) goto LAB_00156228;
          }
          uVar6 = 0;
          ObexUtilServPutResponse(piVar3[0xb],0xa0,*(undefined1 *)(param_1 + 0x5a));
        }
        goto LAB_001561ca;
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
