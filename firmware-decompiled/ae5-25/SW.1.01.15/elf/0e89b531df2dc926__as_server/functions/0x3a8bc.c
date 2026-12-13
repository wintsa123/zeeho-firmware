// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：FUN_0003a8bc
// 地址：0x3a8bc
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_0003a8bc(size_t param_1)

{
  void *pvVar1;

  pvVar1 = malloc(param_1);
  if (pvVar1 == (void *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioNormMem.cpp","AudioNormalMalloc"
                 ,0x17,"AudioNormalMalloc fail!\n");
  }
  return pvVar1;
}
