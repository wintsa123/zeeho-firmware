// 功能：实现 gcoOS_CopyTLS：复制、移动或整理数据；调用 pthread_getspecific、gcoOS_AllocateMemory、pthread_setspecific、syscall、FUN_00035f04，操作全局量 DAT_000757a0、DAT_000554d8，根据条件分支处理，返回处理结果。
// 名称：gcoOS_CopyTLS
// 地址：0x36f00
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_CopyTLS(undefined4 *param_1)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 *local_14;

  local_14 = pthread_getspecific(DAT_000757a0);
  if (local_14 == (undefined4 *)0x0) {
    iVar1 = gcoOS_AllocateMemory(0,0x2c,&local_14);
    if (-1 < iVar1) {
      pthread_setspecific(DAT_000757a0,local_14);
      iVar1 = DAT_000554d8;
      if ((DAT_000554d8 != 0) && (lVar2 = syscall(0xe0), iVar1 != lVar2)) {
        FUN_00035f04(local_14 + 9);
      }
      if ((DAT_000554d0 == 0) ||
         (iVar1 = gcoOS_AtomIncrement(DAT_00055498,DAT_000554d0,0), -1 < iVar1)) {
        iVar1 = 0;
        local_14[8] = 1;
        *local_14 = *param_1;
        uVar3 = param_1[2];
        local_14[1] = 0;
        local_14[2] = uVar3;
        local_14[3] = param_1[3];
        uVar3 = param_1[5];
        local_14[7] = 0;
        local_14[5] = uVar3;
        local_14[4] = param_1[4];
      }
    }
  }
  else {
    iVar1 = -0x15;
  }
  return iVar1;
}
