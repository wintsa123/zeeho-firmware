// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、mDNS_busy、mDNS_reentrancy、FUN_00033476、s，使用字符串 "%s: Lock not held! mDNS_busy (%ld) mDNS_reent…"，并访问全局量 LAB_00021ee0，根据条件分支处理。
// 名称：FUN_00021e88
// 地址：0x21e88
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00021e88(int param_1,int param_2,code *param_3,code *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  size_t __n;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;

  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28) + 1) {
    FUN_0003cd9c(0,"%s: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)",
                 "mDNSCoreRestartAddressQueries",*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28));
  }
  if (param_3 != (code *)0x0) {
    (*param_3)(param_1);
  }
  iVar3 = *(int *)(param_1 + 0x2c8);
  if (iVar3 != 0) {
    uVar1 = FUN_00033476(*(undefined2 *)(iVar3 + 0x270));
    FUN_0003cd9c(0,
                 "mDNSCoreRestartAddressQueries: ERROR!! m->RestartQuestion already set: %##s (%s)",
                 iVar3 + 0x170,uVar1);
  }
  *(undefined4 *)(param_1 + 0x2c8) = *(undefined4 *)(param_1 + 0x2b4);
  puVar5 = (undefined4 *)0x0;
LAB_00021ee0:
  do {
    while( true ) {
      do {
        while( true ) {
          puVar4 = *(undefined4 **)(param_1 + 0x2c8);
          if (puVar4 == (undefined4 *)0x0) {
            if (param_4 != (code *)0x0) {
              (*param_4)(param_1,param_5);
            }
            while (puVar5 != (undefined4 *)0x0) {
              puVar4 = (undefined4 *)*puVar5;
              *puVar5 = 0;
              if (DAT_0007ad18 != 0) {
                uVar1 = FUN_00033476(*(undefined2 *)(puVar5 + 0x9c));
                FUN_0003cd9c(3,"mDNSCoreRestartAddressQueries: Start question %p %##s (%s)",puVar5,
                             puVar5 + 0x5c,uVar1);
              }
              FUN_0001c8b2(param_1,puVar5);
              puVar5 = puVar4;
            }
            return;
          }
          *(undefined4 *)(param_1 + 0x2c8) = *puVar4;
          iVar3 = FUN_0002cca4(puVar4);
          if (iVar3 == 0) break;
          puVar6 = (undefined4 *)*puVar4;
          if (DAT_0007ad18 != 0) {
            uVar1 = FUN_00033476(*(undefined2 *)(puVar4 + 0x9c));
            FUN_0003cd9c(3,
                         "mDNSCoreRestartAddressQueries: Skipping GetZoneDataQuestion %p %##s (%s)",
                         puVar4,puVar4 + 0x5c,uVar1);
          }
          for (; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6) {
            if ((puVar4 == (undefined4 *)(puVar6[0x3c] + 0x32c)) && (DAT_0007ad18 != 0)) {
              uVar1 = FUN_00033476(*(undefined2 *)(puVar6 + 0x9c));
              FUN_0003cd9c(3,
                           "mDNSCoreRestartAddressQueries: Question %p %##s (%s) referring to GetZoneDataQuestion %p, not stopping"
                           ,puVar6,puVar6 + 0x5c,uVar1,puVar4);
            }
          }
        }
      } while ((((*(ushort *)(puVar4 + 0x9c) & 0xfffb) != 1) && (*(ushort *)(puVar4 + 0x9c) != 0x1c)
               ) || ((param_2 != 0 && (*(char *)((int)puVar4 + 0x27e) == '\0'))));
      iVar3 = FUN_0001e1e0(param_1,puVar4);
      if (iVar3 == 0) break;
      iVar3 = FUN_0001da08(param_1,puVar4);
      if (iVar3 == 0) goto code_r0x00021faa;
      if (DAT_0007ad18 != 0) {
        uVar1 = FUN_00033476(*(undefined2 *)(puVar4 + 0x9c));
        FUN_0003cd9c(3,
                     "mDNSCoreRestartAddressQueries: Stop question %p %##s (%s), AppendSearchDomains %d, qnameOrig %p"
                     ,puVar4,puVar4 + 0x5c,uVar1,(int)*(char *)((int)puVar4 + 0x27e),puVar4[0xa7]);
      }
      FUN_0001878c(param_1,puVar4);
      if (puVar4[0xa7] != 0) {
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,"mDNSCoreRestartAddressQueries: qnameOrig %##s");
        }
        __n = FUN_000310a8(puVar4[0xa7],puVar4[0xa7] + 0x100);
        if (__n < 0x101) {
          memcpy(puVar4 + 0x5c,(void *)puVar4[0xa7],__n);
        }
        else {
          *(undefined1 *)(puVar4 + 0x5c) = 0;
        }
        free((void *)puVar4[0xa7]);
        puVar4[0xa7] = 0;
        bVar7 = false;
        if (*(char *)((int)puVar4 + 0x27e) != '\0') {
          iVar3 = FUN_00031148(puVar4 + 0x5c);
          bVar7 = iVar3 == 1;
        }
        *(bool *)((int)puVar4 + 0x279) = bVar7;
      }
      *puVar4 = puVar5;
      *(undefined1 *)((int)puVar4 + 0x27d) = 0;
      puVar5 = puVar4;
    }
  } while (DAT_0007ad18 == 0);
  pcVar2 =
  "mDNSCoreRestartAddressQueries: Question deleted while delivering Cache Record RMV events";
  goto LAB_00021f94;
code_r0x00021faa:
  if (DAT_0007ad18 != 0) {
    pcVar2 =
    "mDNSCoreRestartAddressQueries: Question deleted while delivering Local Record RMV events";
LAB_00021f94:
    FUN_0003cd9c(3,pcVar2);
  }
  goto LAB_00021ee0;
}
