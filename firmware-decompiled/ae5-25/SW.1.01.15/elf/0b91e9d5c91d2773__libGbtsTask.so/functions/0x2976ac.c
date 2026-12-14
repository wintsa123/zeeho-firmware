// 功能：实现 CsrHqMsgResHandler：处理相关业务逻辑；调用 CsrPmemAlloc、memset、memcpy、FUN_0029761c、CsrPmemFree，根据条件分支处理，读写参数对象字段。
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
