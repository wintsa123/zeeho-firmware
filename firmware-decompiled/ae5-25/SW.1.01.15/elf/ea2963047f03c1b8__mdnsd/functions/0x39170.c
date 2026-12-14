// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 malloc、FUN_00011e5e、FUN_000310a8、memcpy、FUN_00036ac4，使用字符串 "%3d: DNSServiceBrowse(%##s) START PID[%d](%s)"，并访问全局量 DAT_0007ad20，根据条件分支处理。
// 名称：FUN_00039170
// 地址：0x39170
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00039170(int param_1,void *param_2)

{
  undefined4 *__ptr;
  size_t __n;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;

  piVar3 = *(int **)(param_1 + 0x198);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      __ptr = malloc(0x3ac);
      if (__ptr == (undefined4 *)0x0) {
        iVar1 = -0x10003;
      }
      else {
        FUN_00011e5e(__ptr,0x3ac);
        __n = FUN_000310a8(param_2,(int)param_2 + 0x100);
        if (__n < 0x101) {
          memcpy(__ptr + 1,param_2,__n);
        }
        else {
          *(undefined1 *)(__ptr + 1) = 0;
        }
        puVar4 = __ptr + 0x41;
        FUN_00036ac4(puVar4,param_1);
        iVar1 = FUN_00022998(&DAT_0007ad20,puVar4,param_1 + 0x96,param_2,
                             *(undefined4 *)(param_1 + 0x19c),*(undefined4 *)(param_1 + 0x90),
                             *(uint *)(param_1 + 0x88),*(undefined1 *)(param_1 + 0x95),
                             (*(uint *)(param_1 + 0x88) & 0xfffff) >> 0x13,0x37a15,param_1);
        if (iVar1 == 0) {
          uVar2 = *(undefined4 *)(param_1 + 0x198);
          *(undefined4 **)(param_1 + 0x198) = __ptr;
          *__ptr = uVar2;
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(1,"%3d: DNSServiceBrowse(%##s) START PID[%d](%s)",
                         *(undefined4 *)(param_1 + 8),__ptr + 0x9d,*(undefined4 *)(param_1 + 0xc),
                         param_1 + 0x10);
          }
          if (DAT_0007ad10 == 0) {
            iVar1 = 0;
          }
          else {
            FUN_000386cc(puVar4,param_1,1);
          }
        }
        else {
          FUN_0003cd9c(0,"mDNS_StartBrowse returned %d for type %##s domain %##s",iVar1,
                       param_1 + 0x96,param_2);
          free(__ptr);
        }
      }
      return iVar1;
    }
    iVar1 = FUN_00030fde(piVar3 + 1,param_2);
    if (iVar1 != 0) break;
    piVar3 = (int *)*piVar3;
  }
  return -0x1000b;
}
