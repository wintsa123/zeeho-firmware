// 功能：实现 CsrBccmdBccmdCommandBuild：处理相关业务逻辑；调用 CsrPmemAlloc、memset、memcpy、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrBccmdBccmdCommandBuild
// 地址：0x296c0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined1 *
CsrBccmdBccmdCommandBuild
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,size_t param_4,void *param_5,
          undefined2 *param_6)

{
  void *__s;
  undefined1 *puVar1;
  uint __n;

  if (param_5 == (void *)0x0 || param_4 == 0) {
    __n = 10;
    param_4 = 0;
  }
  else {
    __n = param_4 + 10 & 0xffff;
  }
  if (__n < 0x12) {
    __n = 0x12;
  }
  else if ((__n & 1) != 0) {
    __n = __n + 1 & 0xffff;
  }
  __s = (void *)CsrPmemAlloc(__n);
  puVar1 = memset(__s,0,__n);
  *puVar1 = (char)param_1;
  puVar1[1] = (char)((uint)param_1 >> 8);
  puVar1[2] = (char)(__n >> 1);
  puVar1[3] = (char)(__n >> 9);
  puVar1[4] = (char)param_3;
  puVar1[5] = (char)((uint)param_3 >> 8);
  puVar1[6] = (char)param_2;
  puVar1[7] = (char)((uint)param_2 >> 8);
  puVar1[8] = 0;
  puVar1[9] = 0;
  if (param_4 != 0) {
    memcpy(puVar1 + 10,param_5,param_4);
  }
  CsrPmemFree(param_5);
  *param_6 = (short)__n;
  return puVar1;
}
