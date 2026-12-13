// 功能：功能未能确认；可见对 nfqnl_flush 的调用。
// 名称：nfqnl_rcv_dev_event
// 地址：0xc064b894
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc064b8d4) */

undefined4 nfqnl_rcv_dev_event(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  if (param_2 != 2) {
    return 0;
  }
  uVar4 = *(undefined4 *)(*param_3 + 0xc0);
  puVar2 = *(undefined4 **)(DAT_c082e988 + 8);
  puVar3 = puVar2 + 0x10;
  do {
    piVar1 = (int *)*puVar2;
    do {
      if (piVar1 == (int *)0x0) break;
      nfqnl_flush(piVar1,0xc064b16d,uVar4);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
    puVar2 = puVar2 + 1;
    if (puVar3 == puVar2) {
      return 0;
    }
  } while( true );
}
