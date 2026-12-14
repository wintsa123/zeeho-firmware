// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、strlen、strcmp、FUN_00020e90、FUN_00020f7a，使用字符串 "all"，并访问全局量 LAB_00062022，根据条件分支处理。
// 名称：FUN_00061f94
// 地址：0x61f94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00061f94(int param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  char *__s;
  uint uVar8;

  pcVar1 = strchr(param_2,0x20);
  if (pcVar1 != (char *)0x0) {
    __s = pcVar1 + 1;
    *pcVar1 = '\0';
    sVar2 = strlen(__s);
    if ((sVar2 & 1) == 0) {
      uVar8 = sVar2 >> 1;
      iVar3 = strcmp(param_2,"all");
      if (iVar3 == 0) {
        iVar3 = FUN_00020e90(uVar8);
        if (iVar3 == 0) {
          return 0xffffffff;
        }
        uVar4 = FUN_00020f7a(iVar3,uVar8);
        iVar5 = FUN_0001f8f2(__s,uVar4,uVar8);
        if (-1 < iVar5) {
          uVar4 = FUN_00061eb4(param_1,iVar3);
          FUN_00020f40(iVar3);
          return uVar4;
        }
      }
      else {
        uVar6 = atoi(param_2);
        if (0xb < uVar6) {
          return 0xffffffff;
        }
        if (sVar2 < 2) {
          pcVar1 = "WFD: Clear subelement %d";
          iVar3 = 0;
LAB_00062022:
          iVar5 = param_1 + uVar6 * 4;
          FUN_000204c8(2,pcVar1,uVar6);
          FUN_00020f40(*(undefined4 *)(iVar5 + 0xc0));
          *(int *)(iVar5 + 0xc0) = iVar3;
          FUN_00061bd8(param_1);
          return 0;
        }
        iVar3 = FUN_00020e90(uVar8 + 1);
        if (iVar3 == 0) {
          return 0xffffffff;
        }
        puVar7 = (undefined1 *)FUN_00020f7a(iVar3,1);
        *puVar7 = (char)uVar6;
        uVar4 = FUN_00020f7a(iVar3,uVar8);
        iVar5 = FUN_0001f8f2(__s,uVar4,uVar8);
        if (-1 < iVar5) {
          pcVar1 = "WFD: Set subelement %d";
          goto LAB_00062022;
        }
      }
      FUN_00020f40(iVar3);
    }
  }
  return 0xffffffff;
}
