// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 block、FUN_0001b7e4、FUN_0003cd9c、FUN_0003132a、FUN_000311ba，使用字符串 "lb._dns-sd._udp."，并访问全局量 UNK_00046b6f，根据条件分支处理。
// 名称：FUN_000296a8
// 地址：0x296a8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00029702) */

void FUN_000296a8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];

  puVar5 = (undefined4 *)(param_2 + 0xe58);
  if (param_3 == 2) {
    FUN_0001b7e4(param_1,param_2 + 0x65c);
    pcVar3 = "lb._dns-sd._udp.";
    puVar4 = (undefined *)0x0;
  }
  else {
    if (param_3 == 4) {
      FUN_0001b7e4(param_1,param_2 + 0x904);
      FUN_0001b7e4(param_1,param_2 + 0xbac);
      pcVar3 = "r._dns-sd._udp.";
      puVar4 = &UNK_00046b6f;
    }
    else {
      if (param_3 != 1) {
        FUN_0003cd9c(0,"uDNS_DeleteWABQueries: ERROR!! returning from default");
        return;
      }
      FUN_0001b7e4(param_1,param_2 + 0x10c);
      FUN_0001b7e4(param_1,param_2 + 0x3b4);
      pcVar3 = "b._dns-sd._udp.";
      puVar4 = &DAT_00046b4d;
    }
    if (pcVar3 == (char *)0x0) goto LAB_000296e0;
  }
  FUN_0003132a(auStack_228,pcVar3);
  FUN_000311ba(auStack_228,"local");
LAB_000296e0:
  if (puVar4 != (undefined *)0x0) {
    FUN_0003132a(auStack_128,puVar4);
    FUN_000311ba(auStack_128,"local");
  }
  while (puVar2 = (undefined4 *)*puVar5, puVar2 != (undefined4 *)0x0) {
    if (((pcVar3 == (char *)0x0) || (iVar1 = FUN_00030fde(puVar2 + 0x5f,auStack_228), iVar1 == 0))
       && ((puVar4 == (undefined *)0x0 ||
           (iVar1 = FUN_00030fde(puVar2 + 0x5f,auStack_128), iVar1 == 0)))) {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"uDNS_DeleteWABQueries: Skipping PTR %##s -> %##s",puVar2[9],puVar2[10] + 4);
      }
      puVar5 = (undefined4 *)*puVar5;
    }
    else {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"uDNS_DeleteWABQueries: Deregistering PTR %##s -> %##s",puVar2[9],
                     puVar2[10] + 4);
      }
      *puVar5 = *puVar2;
      iVar1 = FUN_0001bb38(param_1,puVar2 + 1);
      if (iVar1 != 0) {
        FUN_0003cd9c(0,"uDNS_DeleteWABQueries:: ERROR!! mDNS_Deregister returned %d",iVar1);
      }
    }
  }
  return;
}
