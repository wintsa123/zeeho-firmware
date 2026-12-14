// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_0007583e、FUN_000758a8、FUN_0003380c、memcmp，使用字符串 "SAE: Derive PWE from PT"，并访问全局量 LAB_00044bca，根据条件分支处理。
// 名称：FUN_00044a70
// 地址：0x44a70
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00044a70(int param_1,void *param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  size_t __n;
  undefined4 uVar3;
  BIGNUM *pBVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  void *local_13c;
  void *pvStack_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [64];
  undefined1 auStack_ec [64];
  undefined1 auStack_ac [136];

  FUN_000337a0(2,"SAE: Derive PWE from PT");
  iVar1 = FUN_0007583e(*(undefined4 *)(param_1 + 8));
  puVar8 = auStack_ac + iVar1;
  iVar2 = FUN_000758a8(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),auStack_ac,puVar8
                      );
  if (iVar2 < 0) {
    return 0;
  }
  FUN_0003380c(2,"SAE: PT.x",auStack_ac,iVar1);
  FUN_0003380c(2,"SAE: PT.y",puVar8,iVar1);
  local_134 = 6;
  uStack_130 = 6;
  iVar2 = memcmp(param_2,param_3,6);
  if (iVar2 < 1) {
    local_13c = param_3;
    pvStack_138 = param_2;
  }
  else {
    local_13c = param_2;
    pvStack_138 = param_3;
  }
  FUN_000337a0(2,"SAE: val = H(0^n, MAX(addrs) || MIN(addrs))");
  __n = FUN_00044898(iVar1);
  memset(auStack_12c,0,__n);
  iVar2 = FUN_000435da(__n,auStack_12c,__n,2,&local_13c,&local_134,auStack_ec);
  if (iVar2 < 0) {
    iVar6 = 0;
    iVar5 = 0;
    iVar2 = 0;
    pBVar4 = (BIGNUM *)0x0;
  }
  else {
    FUN_000337d8(2,"SAE: val",auStack_ec,__n);
    uVar3 = FUN_00075870(*(undefined4 *)(param_1 + 8));
    pBVar4 = BN_new();
    iVar2 = FUN_00075430(auStack_ec,__n);
    iVar5 = FUN_00075436(1);
    if (((((pBVar4 != (BIGNUM *)0x0) && (iVar2 != 0)) && (iVar5 != 0)) &&
        ((iVar6 = FUN_00075580(uVar3,iVar5,pBVar4), -1 < iVar6 &&
         (iVar6 = FUN_000754ca(iVar2,pBVar4,iVar2), -1 < iVar6)))) &&
       (iVar6 = FUN_000754b2(iVar2,iVar5,iVar2), -1 < iVar6)) {
      FUN_0004371a("SAE: val(reduced to 1..q-1)",iVar2,iVar1);
      iVar6 = FUN_00075834(*(undefined4 *)(param_1 + 8));
      if (((iVar6 != 0) &&
          (iVar7 = FUN_000759cc(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),iVar2,
                                iVar6), -1 < iVar7)) &&
         (iVar7 = FUN_000758a8(*(undefined4 *)(param_1 + 8),iVar6,auStack_ac,puVar8), -1 < iVar7)) {
        FUN_0003380c(2,"SAE: PWE.x",auStack_ac,iVar1);
        FUN_0003380c(2,"SAE: PWE.y",puVar8,iVar1);
        goto LAB_00044bca;
      }
      FUN_00075882(iVar6,1);
    }
    iVar6 = 0;
  }
LAB_00044bca:
  FUN_00075458(pBVar4,1);
  FUN_00075458(iVar2,1);
  FUN_00075458(iVar5,0);
  return iVar6;
}
