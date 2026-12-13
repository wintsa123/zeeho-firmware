// 功能：创建 ECFuncHandle。
// 名称：createECFuncHandle
// 地址：0x1710f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * createECFuncHandle(void)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = calloc(1,0x130);
  *puVar1 = &LAB_00170f9c_1;
  puVar1[1] = &LAB_00170fac_1;
  puVar1[4] = &LAB_00170fb8_1;
  puVar1[2] = &LAB_00171004_1;
  puVar1[3] = &DAT_00170fd1;
  pthread_mutex_init((pthread_mutex_t *)(puVar1 + 0x45),(pthread_mutexattr_t *)0x0);
  iVar2 = createHandler(0,&LAB_00171040_1,puVar1,&LAB_00170fc8_1);
  puVar1[0x4b] = iVar2;
  if (iVar2 == 0) {
    destroyECFuncHandle(puVar1);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    memset(puVar1 + 5,0,0x100);
  }
  return puVar1;
}
