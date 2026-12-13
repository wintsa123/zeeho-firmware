// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_0001dd74
// 地址：0x1dd74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001dd74(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  do {
    iVar1 = strcmp(param_1,(char *)(&DAT_000ee194)[iVar3 * 7]);
    if (iVar1 == 0) {
      if ((code *)(&DAT_000ee19c)[iVar3 * 7] == (code *)0x0) {
        return 0xffffffff;
      }
      uVar2 = (*(code *)(&DAT_000ee19c)[iVar3 * 7])
                        (param_1,param_2,(&DAT_000ee1a0)[iVar3 * 7],param_3,param_4,0);
      return uVar2;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x86);
  return 0xffffffff;
}
