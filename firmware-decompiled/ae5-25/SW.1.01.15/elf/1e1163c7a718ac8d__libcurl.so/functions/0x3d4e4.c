// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003523c、strlen、FUN_00050638、FUN_0003529c、FUN_000352ac，使用字符串 "APOP %s %s"，并访问全局量 PTR_LAB_000351f4_1_00074714，根据条件分支处理。
// 名称：FUN_0003d4e4
// 地址：0x3d4e4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003d4e4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar5;
  undefined1 *puVar4;
  char *pcVar6;
  undefined1 auStack_54 [16];
  undefined1 auStack_44 [36];

  iVar1 = FUN_0003523c(&PTR_LAB_000351f4_1_00074714);
  if (iVar1 == 0) {
    return 0x1b;
  }
  pcVar6 = *(char **)(param_2 + 0x2b0);
  strlen(pcVar6);
  uVar2 = FUN_00050638();
  FUN_0003529c(iVar1,pcVar6,uVar2);
  pcVar6 = *(char **)(param_2 + 0xe0);
  strlen(pcVar6);
  uVar2 = FUN_00050638();
  FUN_0003529c(iVar1,pcVar6,uVar2);
  FUN_000352ac(iVar1);
  puVar3 = auStack_44;
  puVar5 = auStack_54;
  do {
    puVar4 = puVar5 + 1;
    curl_msnprintf(puVar3,3,&DAT_0005c578,*puVar5);
    puVar3 = puVar3 + 2;
    puVar5 = puVar4;
  } while (auStack_44 != puVar4);
  iVar1 = FUN_0003cdc0(param_1,param_2 + 0x248,"APOP %s %s",*(undefined4 *)(param_2 + 0xdc),
                       auStack_44);
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x290) = 6;
  }
  return iVar1;
}
