// 功能：实现 CsrBtAvrcpUtilConnAdd：设置、写入或发送数据；调用 CsrCmnListElementAddFirst、CsrCmnListInit、CsrBtAvrcpCtUtilInitConnLocal、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvrcpUtilConnAdd
// 地址：0x16dcb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilConnAdd(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char cVar5;
  int *piVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListElementAddFirst(param_1 + 0x4c,0xe8);
  *(int *)(iVar2 + 0xe0) = param_1;
  *(undefined1 *)(iVar2 + 0x10) = 0xff;
  piVar3 = *(int **)(param_1 + 0x4c);
  if (piVar3 == (int *)0x0) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\0';
    piVar6 = piVar3;
    do {
      for (; (char)piVar6[4] == cVar5; cVar5 = cVar5 + '\x01') {
        piVar6 = piVar3;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
  }
  *(char *)(iVar2 + 0x10) = cVar5;
  *(undefined1 *)(iVar2 + 0x61) = 0;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  uVar4 = param_2[1];
  *(undefined4 *)(iVar2 + 8) = *param_2;
  *(undefined4 *)(iVar2 + 0xc) = uVar4;
  *(undefined1 *)(iVar2 + 0x60) = 3;
  *(undefined2 *)(iVar2 + 0xdc) = 0;
  *(undefined4 *)(iVar2 + 0xe4) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined2 *)(iVar2 + 0x1c) = 0;
  *(undefined1 *)(iVar2 + 0x1f) = 0;
  *(undefined1 *)(iVar2 + 0x20) = 0;
  *(undefined2 *)(iVar2 + 0xd4) = 0;
  *(undefined4 *)(iVar2 + 0xd8) = 0;
  CsrCmnListInit(iVar2 + 0x24,0,0,CsrBtAvrcpUtilPendingDataRemoveCB);
  *(undefined1 *)(iVar2 + 0x1e) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined2 *)(iVar2 + 0x40) = 0;
  *(undefined1 *)(iVar2 + 0x43) = 0;
  *(undefined1 *)(iVar2 + 0x44) = 0;
  CsrCmnListInit(iVar2 + 0x48,0,0,CsrBtAvrcpUtilPendingDataRemoveCB);
  *(undefined1 *)(iVar2 + 0x42) = 0;
  CsrBtAvrcpCtUtilInitConnLocal(iVar2 + 100);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
