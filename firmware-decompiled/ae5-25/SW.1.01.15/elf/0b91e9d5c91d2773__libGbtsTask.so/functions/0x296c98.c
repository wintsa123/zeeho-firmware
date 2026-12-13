// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// 名称：CsrBccmdPsKeyCommandBuild
// 地址：0x296c98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdPsKeyCommandBuild
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               ushort param_5,void *param_6,undefined4 param_7)

{
  void *__s;
  undefined1 *puVar1;
  uint __n;

  __n = param_5 + 6 & 0xffff;
  __s = (void *)CsrPmemAlloc(__n);
  puVar1 = memset(__s,0,__n);
  *puVar1 = (char)param_3;
  puVar1[1] = (char)((uint)param_3 >> 8);
  puVar1[2] = (char)(param_5 >> 1);
  puVar1[3] = (byte)(param_5 >> 9);
  puVar1[4] = (char)param_4;
  puVar1[5] = (char)((uint)param_4 >> 8);
  if (param_6 != (void *)0x0) {
    memcpy(puVar1 + 6,param_6,(uint)param_5);
  }
  CsrPmemFree(param_6);
  CsrBccmdBccmdCommandBuild(param_1,0x7003,param_2,__n,puVar1,param_7);
  return;
}
