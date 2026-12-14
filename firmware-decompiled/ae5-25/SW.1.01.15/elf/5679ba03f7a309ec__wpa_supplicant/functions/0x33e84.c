// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b2314、memcmp、FUN_00020888、FUN_000b07ba、FUN_00020f40，使用字符串 "DPP: PMKID hash payload 1"，并访问全局量 LAB_00033ea8，根据条件分支处理。
// 名称：FUN_00033e84
// 地址：0x33e84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00033e84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint __n;
  void *__s1;
  void *__s2;
  void *local_50;
  void *local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40 [4];
  undefined4 auStack_30 [5];

  iVar1 = FUN_000b2314(param_2,0);
  iVar2 = FUN_000b2314(param_3,0);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    __s1 = *(void **)(iVar1 + 8);
    __s2 = *(void **)(iVar2 + 8);
    __n = *(uint *)(iVar1 + 4) >> 1;
    local_44 = *(uint *)(iVar2 + 4) >> 1;
    local_50 = __s1;
    local_4c = __s2;
    local_48 = __n;
    if (__n == local_44) {
      iVar3 = memcmp(__s1,__s2,__n);
      if (0 < iVar3) {
        local_50 = __s2;
        local_4c = __s1;
      }
      FUN_00020888(2,"DPP: PMKID hash payload 1",local_50,__n);
      FUN_00020888(2,"DPP: PMKID hash payload 2",local_4c,local_44);
      iVar3 = FUN_000b07ba(2,&local_50,&local_48,local_40);
      if (-1 < iVar3) {
        FUN_00020888(2,"DPP: PMKID hash output",local_40,0x20);
        puVar5 = local_40;
        puVar6 = param_4;
        do {
          uVar7 = *puVar5;
          uVar4 = puVar5[1];
          puVar5 = puVar5 + 2;
          *puVar6 = uVar7;
          puVar6[1] = uVar4;
          puVar6 = puVar6 + 2;
        } while (puVar5 != auStack_30);
        FUN_00020888(2,"DPP: PMKID",param_4,0x10);
        uVar7 = 0;
        goto LAB_00033ea8;
      }
    }
  }
  uVar7 = 0xffffffff;
LAB_00033ea8:
  FUN_00020f40(iVar1);
  FUN_00020f40(iVar2);
  return uVar7;
}
