// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00070b14、FUN_00072d90、FUN_000730c8、FUN_000744b0、FUN_000337a0，使用字符串 "EAP-TTLS: No success data in resumed session …"，并访问全局量 LAB_0005a848_1，根据条件分支处理。
// 名称：FUN_0005a1f6
// 地址：0x5a1f6
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005a1f6(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  size_t __size;
  void *__dest;
  char *pcVar2;
  uint __n;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;

  puVar5 = &LAB_0005a848_1;
  puVar4 = &LAB_0005a064_1;
  uVar3 = 0x15;
  iVar1 = FUN_00070b14();
  if (-1 < iVar1) {
    iVar1 = FUN_00072d90(**(undefined4 **)(param_1 + 0xe4),*param_2);
    if ((iVar1 == 0) ||
       (iVar1 = FUN_000730c8(**(undefined4 **)(param_1 + 0xe4),*param_2), iVar1 == 0)) {
      return;
    }
    iVar1 = FUN_000744b0(*param_2);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
      FUN_000337a0(2,"EAP-TTLS: No success data in resumed session - reject attempt");
    }
    else {
      pcVar2 = *(char **)(iVar1 + 8);
      if (*pcVar2 == '\x15') {
        __n = (uint)(byte)pcVar2[1];
        FUN_00033848(2,"EAP-TTLS: Identity from cached session",pcVar2 + 2,__n,uVar3,puVar4,puVar5,
                     param_4);
        free(*(void **)(param_1 + 0xb0));
        __size = __n;
        if (__n == 0) {
          __size = 1;
        }
        __dest = malloc(__size);
        *(void **)(param_1 + 0xb0) = __dest;
        if (__dest == (void *)0x0) {
          *(undefined4 *)(param_1 + 0xb4) = 0;
        }
        else {
          memcpy(__dest,pcVar2 + 2,__n);
          *(uint *)(param_1 + 0xb4) = __n;
          iVar1 = FUN_0006e552(param_1,__dest,__n,1);
          if (iVar1 == 0) {
            FUN_000337a0(2,"EAP-TTLS: Resuming previous session - skip Phase2");
            FUN_0005a134(param_2,5);
            iVar1 = *param_2;
            FUN_000337a0(2,"OpenSSL: Success data accepted for resumed session");
            *(byte *)(iVar1 + 0x50) = *(byte *)(iVar1 + 0x50) | 0x10;
            return;
          }
          FUN_00033848(2,"EAP-TTLS: Phase2 Identity not found in the user database",
                       *(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4));
        }
      }
      else {
        FUN_000337a0(2,"EAP-TTLS: Resumed session for another EAP type (%u) - reject attempt");
      }
    }
  }
  FUN_0005a134(param_2,6);
  return;
}
