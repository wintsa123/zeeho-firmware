// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、NAK、FUN_000337d8、memmove，使用字符串 "EAP: processing NAK (current EAP method index…"，并访问全局量 LAB_0006e45a，根据条件分支处理。
// 名称：FUN_0006e3f0
// 地址：0x6e3f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006e3f0(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  void *__dest;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;

  if (*(int *)(param_1 + 0xd8) == 0) {
    return;
  }
  FUN_000337a0(1,"EAP: processing NAK (current EAP method index %d)",*(undefined4 *)(param_1 + 0xdc)
              );
  FUN_000337d8(1,"EAP: configured methods",*(undefined4 *)(param_1 + 0xd8),0x40);
  FUN_000337d8(1,"EAP: list of methods supported by the peer",param_2,param_3);
  iVar4 = *(int *)(param_1 + 0xdc);
  while (iVar5 = *(int *)(param_1 + 0xd8), iVar4 < 8) {
    __dest = (void *)(iVar5 + iVar4 * 8);
    if (*(int *)(iVar5 + iVar4 * 8) == 0) {
      uVar2 = *(uint *)((int)__dest + 4);
      if (uVar2 == 0) break;
      pbVar3 = param_2;
      do {
        if (pbVar3 == param_2 + param_3) goto LAB_0006e45a;
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
      } while (bVar1 != uVar2);
      iVar4 = iVar4 + 1;
    }
    else {
LAB_0006e45a:
      if (iVar4 != 7) {
        memmove(__dest,(void *)(iVar4 * 8 + 8 + iVar5),(7 - iVar4) * 8);
      }
      iVar5 = *(int *)(param_1 + 0xd8);
      *(undefined4 *)(iVar5 + 0x38) = 0;
      *(undefined4 *)(iVar5 + 0x3c) = 0;
    }
  }
  FUN_000337d8(1,"EAP: new list of configured methods",iVar5,0x40);
  return;
}
