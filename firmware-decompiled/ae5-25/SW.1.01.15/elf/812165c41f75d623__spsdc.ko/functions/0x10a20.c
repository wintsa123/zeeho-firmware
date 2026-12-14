// 功能：实现 config_show：处理相关业务逻辑；调用 printk、__mmc_claim_host、mmc_release_host、pm_runtime_enable、__pm_runtime_disable，使用字符串 "configures start with \'*\' could be configur…"，并访问全局量 DAT_0001365c，根据条件分支处理。
// 名称：config_show
// 地址：0x10a20
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

int config_show(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  bool bVar10;

  iVar8 = *(int *)(param_1 + 0x4c);
  if (iVar8 == 0) {
    printk(&_LC19);
    iVar6 = 0;
  }
  else {
    if ((*(byte *)(param_1 + 0x98) & 7) == 0) {
      __mmc_claim_host(*(undefined4 *)(iVar8 + 0x28));
      puVar7 = param_3;
      pcVar9 = "configures start with \'*\' could be configured:\n";
      do {
        uVar2 = *(undefined4 *)(pcVar9 + 4);
        uVar3 = *(undefined4 *)(pcVar9 + 8);
        uVar4 = *(undefined4 *)(pcVar9 + 0xc);
        bVar10 = pcVar9 != "be configured:\n";
        *puVar7 = *(undefined4 *)pcVar9;
        puVar7[1] = uVar2;
        puVar7[2] = uVar3;
        puVar7[3] = uVar4;
        puVar7 = puVar7 + 4;
        pcVar9 = pcVar9 + 0x10;
      } while (bVar10);
      bVar10 = false;
      if (DAT_0001365c == 0) {
        mmc_release_host(*(undefined4 *)(iVar8 + 0x28));
        return 0x2f;
      }
    }
    else {
      pm_runtime_enable();
      __mmc_claim_host(*(undefined4 *)(iVar8 + 0x28),0);
      puVar7 = param_3;
      pcVar9 = "configures start with \'*\' could be configured:\n";
      do {
        uVar2 = *(undefined4 *)(pcVar9 + 4);
        uVar3 = *(undefined4 *)(pcVar9 + 8);
        uVar4 = *(undefined4 *)(pcVar9 + 0xc);
        bVar10 = pcVar9 != "be configured:\n";
        *puVar7 = *(undefined4 *)pcVar9;
        puVar7[1] = uVar2;
        puVar7[2] = uVar3;
        puVar7[3] = uVar4;
        puVar7 = puVar7 + 4;
        pcVar9 = pcVar9 + 0x10;
      } while (bVar10);
      if (DAT_0001365c == 0) {
        iVar6 = 0x2f;
        mmc_release_host(*(undefined4 *)(iVar8 + 0x28));
        goto LAB_00010af8;
      }
      bVar10 = true;
    }
    piVar5 = &DAT_0001365c;
    iVar6 = 0x2f;
    do {
      if ((code *)piVar5[2] != (code *)0x0) {
        iVar1 = (*(code *)piVar5[2])(iVar8,(int)param_3 + iVar6);
        iVar6 = iVar6 + iVar1;
      }
      piVar5 = piVar5 + 3;
    } while (*piVar5 != 0);
    mmc_release_host(*(undefined4 *)(iVar8 + 0x28));
    if (bVar10) {
LAB_00010af8:
      __pm_runtime_disable(param_1,1);
      return iVar6;
    }
  }
  return iVar6;
}
