// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000b22ac、FUN_00020f40、X509_REQ_new、FUN_000b2806、FUN_000b2816，使用字符串 "CSR challengePassword"，并访问全局量 LAB_00034c3e，根据条件分支处理。
// 名称：FUN_00034bbc
// 地址：0x34bbc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00034bbc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  X509_REQ *a;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_64;
  undefined1 auStack_60 [64];

  uVar5 = *(undefined4 *)(param_1 + 0xe4);
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  iVar1 = FUN_000b22ac(uVar5,1);
  if (iVar1 != 0) {
    FUN_00020f40(*(undefined4 *)(param_1 + 0xaac));
    *(int *)(param_1 + 0xaac) = iVar1;
    a = X509_REQ_new();
    if (a != (X509_REQ *)0x0) {
      iVar1 = FUN_000b2806(a,uVar5);
      if (iVar1 == 0) {
        if ((param_2 == 0) || (iVar2 = FUN_000b2816(a,0,param_2), iVar1 = 0, iVar2 == 0)) {
          iVar1 = FUN_00032dcc(iVar4,param_1 + 0x328,iVar4,"CSR challengePassword",auStack_60,0x40);
          if (iVar1 < 0) goto LAB_00034c3e;
          FUN_000208a8(2,"DPP: cp = HKDF-Expand(bk, \"CSR challengePassword\", 64)",auStack_60,0x40)
          ;
          iVar1 = FUN_000c073c(auStack_60,0x40,&local_64);
          FUN_000202ce(auStack_60,0x40);
          if (iVar1 != 0) {
            iVar2 = FUN_000b2868(a,0,0xc,iVar1,local_64);
            if (iVar2 == 0) {
              if (iVar4 == 0x20) {
                uVar3 = 4;
              }
              else if (iVar4 == 0x30) {
                uVar3 = 6;
              }
              else {
                if (iVar4 != 0x40) {
                  FUN_000204c8(2,"DPP: Unknown signature algorithm");
                  iVar4 = 0;
                  goto LAB_00034be0;
                }
                uVar3 = 7;
              }
              iVar4 = FUN_000b28e0(a,uVar5,uVar3);
              if (iVar4 != 0) {
                FUN_00032ce8("DPP: CSR",iVar4);
              }
              goto LAB_00034be0;
            }
          }
        }
      }
      else {
LAB_00034c3e:
        iVar1 = 0;
      }
      iVar4 = 0;
      goto LAB_00034be0;
    }
  }
  iVar1 = 0;
  iVar4 = 0;
  a = (X509_REQ *)0x0;
LAB_00034be0:
  FUN_000202fa(iVar1,local_64);
  X509_REQ_free(a);
  return iVar4;
}
