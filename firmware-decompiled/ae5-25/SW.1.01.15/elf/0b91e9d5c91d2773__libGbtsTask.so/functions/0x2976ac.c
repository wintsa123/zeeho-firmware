// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// 名称：CsrHqMsgResHandler
// 地址：0x2976ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHqMsgResHandler(undefined4 param_1,int param_2)

{
  void *__s;
  undefined1 *puVar1;
  uint uVar2;

  uVar2 = (*(ushort *)(param_2 + 10) + 5) * 2;
  if (uVar2 < 0x18) {
    uVar2 = 0x18;
  }
  uVar2 = uVar2 & 0xffff;
  __s = (void *)CsrPmemAlloc(uVar2);
  puVar1 = memset(__s,0,uVar2);
  *puVar1 = *(undefined1 *)(param_2 + 2);
  puVar1[1] = (char)((ushort)*(undefined2 *)(param_2 + 2) >> 8);
  puVar1[2] = (char)(uVar2 >> 1);
  puVar1[3] = (char)(uVar2 >> 9);
  puVar1[4] = *(undefined1 *)(param_2 + 4);
  puVar1[5] = (char)((ushort)*(undefined2 *)(param_2 + 4) >> 8);
  puVar1[6] = *(undefined1 *)(param_2 + 6);
  puVar1[7] = (char)((ushort)*(undefined2 *)(param_2 + 6) >> 8);
  puVar1[8] = *(undefined1 *)(param_2 + 8);
  puVar1[9] = (char)((ushort)*(undefined2 *)(param_2 + 8) >> 8);
  memcpy(puVar1 + 10,*(void **)(param_2 + 0xc),(uint)*(ushort *)(param_2 + 10));
  FUN_0029761c(puVar1,uVar2);
  CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
  *(undefined4 *)(param_2 + 0xc) = 0;
  return;
}
