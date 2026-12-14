// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eba0、FUN_000d5e4a、memcmp、FUN_0001eb52、FUN_000d5e3c，使用字符串 "bss: %s: cannot compare IEs"，并访问全局量 LAB_0001ed16，根据条件分支处理。
// 名称：FUN_0001ec96
// 地址：0x1ec96
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0001ec96(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  void *__s1;
  void *__s2;
  int iVar1;
  size_t __n;
  size_t sVar2;
  int iVar3;
  bool bVar4;
  int iVar5;

  if (param_3 == 0x50f201) {
    __s1 = (void *)FUN_0001eba0(param_1,0x50f201,0x50f201,param_1,param_4);
    __s2 = (void *)FUN_000d5e4a(param_2);
LAB_0001ed16:
    if (__s1 != (void *)0x0) {
      iVar3 = 0;
      if (__s2 == (void *)0x0) {
LAB_0001ed7c:
        iVar5 = iVar3;
      }
      else {
        sVar2 = *(byte *)((int)__s1 + 1) + 2;
        iVar3 = 0;
        __n = *(byte *)((int)__s2 + 1) + 2;
        iVar5 = 0;
LAB_0001ed54:
        if (__n == sVar2) {
          iVar1 = memcmp(__s1,__s2,__n);
          bVar4 = iVar1 == 0;
          goto LAB_0001ecfa;
        }
      }
LAB_0001ed70:
      bVar4 = false;
      goto LAB_0001ecfa;
    }
    iVar3 = 0;
    iVar5 = 0;
  }
  else {
    if (param_3 < 0x50f202) {
      if (((param_3 & 0xfffffffd) != 0x30) && (param_3 != 1)) goto LAB_0001ecb2;
      __s1 = (void *)FUN_0001eb52(param_1,param_3 & 0xff);
      __s2 = (void *)FUN_000d5e3c(param_2,param_3 & 0xff);
      goto LAB_0001ed16;
    }
    if (param_3 != 0x50f204) {
LAB_0001ecb2:
      FUN_000204c8(2,"bss: %s: cannot compare IEs","are_ies_equal");
      return false;
    }
    iVar3 = FUN_0001ec26(param_1,0x50f204);
    iVar5 = FUN_000d5ff4(param_2,0x50f204);
    if (iVar3 == 0) {
      __s1 = (void *)0x0;
    }
    else {
      __s1 = *(void **)(iVar3 + 8);
    }
    if (iVar5 == 0) {
      if (iVar3 != 0) {
        __s2 = (void *)0x0;
        goto LAB_0001ed3a;
      }
      if (__s1 == (void *)0x0) {
        __s2 = (void *)0x0;
        iVar3 = 0;
        iVar5 = 0;
        goto LAB_0001ecf2;
      }
      goto LAB_0001ed7c;
    }
    __s2 = *(void **)(iVar5 + 8);
    if (iVar3 == 0) {
      sVar2 = 0;
LAB_0001ece8:
      __n = *(size_t *)(iVar5 + 4);
    }
    else {
LAB_0001ed3a:
      sVar2 = *(size_t *)(iVar3 + 4);
      if (iVar5 != 0) goto LAB_0001ece8;
      __n = 0;
    }
    if (__s1 != (void *)0x0) {
      if (__s2 != (void *)0x0) goto LAB_0001ed54;
      goto LAB_0001ed70;
    }
  }
LAB_0001ecf2:
  bVar4 = __s2 == (void *)0x0;
LAB_0001ecfa:
  FUN_00020f40(iVar3);
  FUN_00020f40(iVar5);
  return bVar4;
}
