// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_00024e54
// 地址：0x24e54
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00024e54(char *param_1,int *param_2,int param_3)

{
  undefined *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;

  iVar4 = *param_2;
  uVar6 = param_2[1];
  bVar2 = false;
  pcVar5 = param_1;
  for (uVar3 = 1; pcVar5 = pcVar5 + -1, uVar3 <= uVar6; uVar3 = uVar3 + 1) {
    if (*pcVar5 != -0x5b) {
      if (uVar3 == 1) {
        puVar1 = &DAT_00032ad3;
      }
      else {
        puVar1 = &DAT_000333ad;
      }
      FUN_0001fef6("<jemalloc>: Corrupt redzone %zu byte%s %s %p (size %zu), byte=%#x\n",uVar3,
                   puVar1,"before",param_1,iVar4,*pcVar5);
      if (param_3 != 0) {
        *pcVar5 = -0x5b;
      }
      bVar2 = true;
    }
  }
  for (uVar3 = 0; uVar3 != uVar6; uVar3 = uVar3 + 1) {
    if (param_1[uVar3 + iVar4] != -0x5b) {
      if (uVar3 == 1) {
        puVar1 = &DAT_00032ad3;
      }
      else {
        puVar1 = &DAT_000333ad;
      }
      FUN_0001fef6("<jemalloc>: Corrupt redzone %zu byte%s %s %p (size %zu), byte=%#x\n",uVar3,
                   puVar1,"after",param_1,iVar4,param_1[uVar3 + iVar4]);
      if (param_3 != 0) {
        param_1[uVar3 + iVar4] = -0x5b;
      }
      bVar2 = true;
    }
  }
  if ((DAT_0003e3c8 != '\0') && (bVar2)) {
    FUN_0000d860();
  }
  return;
}
