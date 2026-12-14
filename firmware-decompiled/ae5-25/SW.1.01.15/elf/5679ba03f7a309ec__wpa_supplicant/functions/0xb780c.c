// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001f8a6、atoi、memcmp、strchr、strcpy，使用字符串 "FAIL-Too long response"，并访问全局量 LAB_000b78b8，根据条件分支处理。
// 名称：FUN_000b780c
// 地址：0xb780c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b780c(int param_1,int param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  char *__nptr;
  int iStack_28;
  int iStack_24;

  iStack_28 = param_1;
  iStack_24 = param_2;
  iVar1 = FUN_0001f8a6(param_2,&iStack_28);
  if (-1 < iVar1) {
    pcVar4 = (char *)(iVar1 + param_2);
    do {
      __nptr = pcVar4;
      pcVar4 = __nptr + 1;
    } while (*__nptr == ' ');
    uVar2 = atoi(__nptr);
    iVar1 = *(int *)(param_1 + 0xd6c);
    if ((((iVar1 != 0) && (iVar3 = memcmp(&iStack_28,(void *)(param_1 + 0xd74),6), iVar3 == 0)) &&
        (uVar2 == *(byte *)(param_1 + 0xd80))) ||
       (((iVar1 = *(int *)(param_1 + 0xd70), iVar1 != 0 &&
         (iVar3 = memcmp(&iStack_28,(void *)(param_1 + 0xd7a),6), iVar3 == 0)) &&
        (uVar2 == *(byte *)(param_1 + 0xd81))))) {
      pcVar4 = strchr(__nptr,0x20);
      uVar2 = *(uint *)(iVar1 + 4);
      if (pcVar4 == (char *)0x0) {
        uVar5 = 0;
        uVar6 = uVar2;
LAB_000b78b8:
        if (0x1000 < uVar6 * 2 + 1) {
          strcpy(param_3,"FAIL-Too long response");
          return 0x16;
        }
        uVar7 = FUN_0001faa0(param_3,0x1000,*(int *)(iVar1 + 8) + uVar5,uVar6);
        if (uVar2 != uVar6 + uVar5) {
          return uVar7;
        }
        if (iVar1 == *(int *)(param_1 + 0xd70)) {
          FUN_00020f40(iVar1);
          *(undefined4 *)(param_1 + 0xd70) = 0;
          return uVar7;
        }
        FUN_00020f40(*(undefined4 *)(param_1 + 0xd6c));
        *(undefined4 *)(param_1 + 0xd6c) = 0;
        return uVar7;
      }
      uVar5 = atoi(pcVar4);
      if (uVar5 <= uVar2) {
        pcVar4 = strchr(pcVar4,0x2c);
        if (pcVar4 == (char *)0x0) {
          return 0xffffffff;
        }
        uVar6 = atoi(pcVar4 + 1);
        if (uVar5 + uVar6 <= uVar2) goto LAB_000b78b8;
      }
      strcpy(param_3,"FAIL-Invalid range");
      return 0x12;
    }
  }
  return 0xffffffff;
}
