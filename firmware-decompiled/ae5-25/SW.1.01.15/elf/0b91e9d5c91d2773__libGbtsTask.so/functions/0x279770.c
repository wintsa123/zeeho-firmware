// 功能：功能未能确认；可见释放内存的操作。
// 名称：att_attr_remove
// 地址：0x279770
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_attr_remove(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  short sVar4;

  iVar1 = __stack_chk_guard;
  sVar4 = 0;
  puVar3 = (ushort *)(param_1 + 4);
  while (puVar2 = *(ushort **)puVar3, puVar2 != (ushort *)0x0) {
    while( true ) {
      if (param_3 < *puVar2) goto LAB_002797bc;
      if (*puVar2 < param_2) break;
      sVar4 = sVar4 + 1;
      *(undefined4 *)puVar3 = *(undefined4 *)(puVar2 + 0x10);
      CsrPmemFree(*(undefined4 *)(puVar2 + 0xe));
      CsrPmemFree(puVar2);
      puVar2 = *(ushort **)puVar3;
      if (puVar2 == (ushort *)0x0) goto LAB_002797bc;
    }
    puVar3 = puVar2 + 0x10;
  }
LAB_002797bc:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar4);
  }
  return;
}
