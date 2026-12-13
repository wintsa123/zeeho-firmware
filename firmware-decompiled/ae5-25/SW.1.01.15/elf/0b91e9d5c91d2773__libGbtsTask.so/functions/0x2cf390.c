// 功能：功能未能确认；可见释放内存、分配内存的操作。
// 名称：csrBtRscAppBuildMeasurementValue
// 地址：0x2cf390
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void csrBtRscAppBuildMeasurementValue
               (byte param_1,undefined4 param_2,byte param_3,undefined4 param_4,undefined4 param_5,
               int *param_6)

{
  int iVar1;
  void *__s;
  byte *pbVar2;
  int iVar3;
  size_t __n;

  iVar1 = __stack_chk_guard;
  if ((param_1 & 1) == 0) {
    __n = 4;
  }
  else {
    __n = 6;
  }
  if ((param_1 & 2) != 0) {
    __n = __n + 4;
  }
  if (*param_6 != 0) {
    CsrPmemFree();
  }
  __s = (void *)CsrPmemAlloc(__n);
  pbVar2 = memset(__s,0,__n);
  *pbVar2 = param_1;
  pbVar2[1] = (byte)param_2;
  pbVar2[2] = (byte)((uint)param_2 >> 8);
  iVar3 = 4;
  pbVar2[3] = param_3;
  if ((param_1 & 1) != 0) {
    iVar3 = 6;
    pbVar2[4] = (byte)param_4;
    pbVar2[5] = (byte)((uint)param_4 >> 8);
  }
  if ((param_1 & 2) != 0) {
    pbVar2[iVar3] = (byte)param_5;
    pbVar2[iVar3 + 1] = (byte)((uint)param_5 >> 8);
    pbVar2[iVar3 + 2] = (byte)((uint)param_5 >> 0x10);
    pbVar2[iVar3 + 3] = (byte)((uint)param_5 >> 0x18);
  }
  *param_6 = (int)pbVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__n);
  }
  return;
}
