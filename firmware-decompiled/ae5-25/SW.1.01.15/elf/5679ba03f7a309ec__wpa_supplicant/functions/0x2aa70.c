// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000b1394、memcmp、H、MAX，使用字符串 "SAE: Derive PWE from PT"，并访问全局量 LAB_0002aaae，根据条件分支处理。
// 名称：FUN_0002aa70
// 地址：0x2aa70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

BIGNUM * FUN_0002aa70(int param_1,void *param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  BIGNUM *pBVar4;
  int iVar5;
  int iVar6;
  BIGNUM *pBVar7;
  undefined4 uVar8;
  void *local_b8;
  void *pvStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];

  FUN_000204c8(2,"SAE: Derive PWE from PT");
  iVar1 = FUN_000b1394(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc),
                       *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10));
  iVar2 = FUN_000b1394(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),
                       *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18));
  if ((iVar1 != 0) && (iVar2 != 0)) {
    local_b0 = 6;
    uStack_ac = 6;
    uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10);
    iVar5 = memcmp(param_2,param_3,6);
    if (iVar5 < 1) {
      local_b8 = param_3;
      pvStack_b4 = param_2;
    }
    else {
      local_b8 = param_2;
      pvStack_b4 = param_3;
    }
    FUN_000204c8(2,"SAE: val = H(0^n, MAX(addrs) || MIN(addrs))");
    __n = FUN_0002a702(uVar8);
    memset(auStack_a8,0,__n);
    iVar5 = FUN_0002941a(__n,auStack_a8,__n,2,&local_b8,&local_b0,auStack_68);
    if (-1 < iVar5) {
      FUN_00020888(2,"SAE: val",auStack_68,__n);
      pBVar7 = BN_new();
      iVar5 = FUN_000b1394(auStack_68,__n);
      iVar6 = FUN_000b139a(1);
      if (((((pBVar7 != (BIGNUM *)0x0) && (iVar5 != 0)) && (iVar6 != 0)) &&
          ((iVar3 = FUN_000b14e4(iVar2,iVar6,pBVar7), -1 < iVar3 &&
           (iVar3 = FUN_000b142e(iVar5,pBVar7,iVar5), -1 < iVar3)))) &&
         (iVar3 = FUN_000b1416(iVar5,iVar6,iVar5), -1 < iVar3)) {
        FUN_0002955a("SAE: val(reduced to 1..q-1)",iVar5,uVar8);
        pBVar4 = BN_new();
        if ((pBVar4 != (BIGNUM *)0x0) &&
           (iVar3 = FUN_000b1466(*(undefined4 *)(param_1 + 0x14),iVar5,iVar1,pBVar4), -1 < iVar3)) {
          FUN_0002955a("SAE: PWE",pBVar4,uVar8);
          goto LAB_0002aaae;
        }
        FUN_000b13bc(pBVar4,1);
      }
      pBVar4 = (BIGNUM *)0x0;
      goto LAB_0002aaae;
    }
  }
  pBVar4 = (BIGNUM *)0x0;
  iVar6 = 0;
  iVar5 = 0;
  pBVar7 = (BIGNUM *)0x0;
LAB_0002aaae:
  FUN_000b13bc(pBVar7,1);
  FUN_000b13bc(iVar5,1);
  FUN_000b13bc(iVar6,0);
  FUN_000b13bc(iVar1,0);
  FUN_000b13bc(iVar2,0);
  return pBVar4;
}
