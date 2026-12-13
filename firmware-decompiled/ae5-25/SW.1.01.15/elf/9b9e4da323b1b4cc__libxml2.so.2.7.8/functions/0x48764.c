// 功能：功能未能确认；可见对 xmlRegisterDefaultOutputCallbacks、xmlAllocOutputBufferInternal 的调用。
// 名称：xmlOutputBufferCreateFile
// 地址：0x48764
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlOutputBufferCreateFile(int param_1,undefined4 param_2)

{
  int *piVar1;

  if (DAT_000d6f14 == 0) {
    xmlRegisterDefaultOutputCallbacks();
  }
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)xmlAllocOutputBufferInternal(param_2);
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      piVar1[1] = 0x47d41;
      piVar1[2] = (int)&LAB_00047dec_1;
    }
  }
  return piVar1;
}
