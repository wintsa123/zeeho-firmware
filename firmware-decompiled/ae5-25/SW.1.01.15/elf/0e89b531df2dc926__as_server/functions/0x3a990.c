// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 shmdt、FUN_0003a7c0、shmctl，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0003a990
// 地址：0x3a990
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a990(int param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = shmdt(param_2);
  if (iVar1 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioSharedMem.cpp","shrFree",0x36,
                 "unShare for 0x%08x Failed\n",param_2);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = shmctl(param_1,0,(shmid_ds *)0x0);
    if (iVar1 == -1) {
      uVar2 = 0xfffffffe;
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioSharedMem.cpp","shrFree",0x3b,
                   "delete for %d Failed\n",param_1);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
