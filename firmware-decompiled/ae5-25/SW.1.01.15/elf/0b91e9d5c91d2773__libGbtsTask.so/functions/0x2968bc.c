// 功能：调用 CsrPmemAlloc 分配内存；调用 memcpy 复制指定字节数的内存。
// 名称：CsrBccmdCfmSend
// 地址：0x2968bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdCfmSend(undefined4 param_1,undefined2 *param_2)

{
  short sVar1;
  undefined2 *puVar2;
  void *__dest;

  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar2 = 0x8000;
  puVar2[1] = *param_2;
  sVar1 = param_2[1];
  puVar2[2] = param_2[2];
  puVar2[3] = param_2[3];
  puVar2[4] = param_2[4];
  puVar2[5] = (sVar1 + 0x7ffb) * 2;
  __dest = (void *)CsrPmemAlloc();
  *(void **)(puVar2 + 6) = __dest;
  memcpy(__dest,param_2 + 5,(uint)(ushort)puVar2[5]);
  CsrSchedMessagePut(param_1,0x601,puVar2);
  return;
}
