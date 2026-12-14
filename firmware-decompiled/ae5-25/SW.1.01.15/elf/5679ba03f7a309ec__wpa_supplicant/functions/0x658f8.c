// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064d0c、FUN_000204c8、FUN_000208cc、FUN_00064c90，使用字符串 "Interworking: No ANQP domain name info -> use…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000658f8
// 地址：0x658f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_000658f8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  if ((*(int *)(param_3 + 0x80) == 0) || (*(int *)(*(int *)(param_3 + 0x80) + 0x20) == 0)) {
    pcVar2 = "Interworking: No ANQP domain name info -> use default roaming partner priority 128";
  }
  else {
    iVar5 = param_3;
    iVar1 = FUN_00064d0c();
    if (0 < iVar1) {
      FUN_000204c8(2,
                   "Interworking: Determined to be home SP -> use maximum preference 0 as roaming partner priority"
                  );
      return 0;
    }
    for (uVar6 = 0; uVar6 < *(uint *)(param_2 + 0x34c); uVar6 = uVar6 + 1) {
      iVar7 = uVar6 * 0x88;
      iVar1 = *(int *)(param_2 + 0x348) + iVar7;
      iVar8 = *(int *)(*(int *)(param_3 + 0x80) + 0x20);
      iVar3 = iVar1 + 0x85;
      uVar4 = (uint)*(byte *)(iVar1 + 0x84);
      FUN_000204c8(2,
                   "Interworking: Comparing roaming_partner info fqdn=\'%s\' exact_match=%d priority=%u country=\'%s\'"
                   ,iVar1,*(undefined4 *)(iVar1 + 0x80),uVar4,iVar3,iVar5);
      FUN_000208cc(2,"Interworking: Domain names",*(undefined4 *)(iVar8 + 8),
                   *(undefined4 *)(iVar8 + 4));
      iVar1 = FUN_00064c90(iVar8,iVar1,*(undefined4 *)(iVar1 + 0x80));
      if (iVar1 != 0) {
        iVar5 = *(int *)(param_2 + 0x348) + iVar7;
        FUN_000204c8(2,"Interworking: Roaming partner preference match - priority %u",
                     *(undefined1 *)(iVar5 + 0x84),iVar5,uVar4,iVar3);
        return *(undefined1 *)(iVar7 + *(int *)(param_2 + 0x348) + 0x84);
      }
    }
    pcVar2 =
    "Interworking: No roaming partner preference match - use default roaming partner priority 128";
  }
  FUN_000204c8(2,pcVar2);
  return 0x80;
}
