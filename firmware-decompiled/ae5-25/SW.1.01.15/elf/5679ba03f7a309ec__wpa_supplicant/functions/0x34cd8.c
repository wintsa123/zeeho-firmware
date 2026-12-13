// 功能：功能未能确认；可见对 X509_REQ_free 的调用。
// 名称：FUN_00034cd8
// 地址：0x34cd8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00034cd8(int param_1,undefined4 param_2)

{
  X509_REQ *a;
  int iVar1;
  char *pcVar2;
  void *__ptr;
  undefined4 uVar3;
  undefined4 local_6c;
  uint local_68;
  int local_64;
  undefined1 auStack_60 [68];

  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
  a = (X509_REQ *)FUN_000b27cc(param_2);
  if (a == (X509_REQ *)0x0) {
    FUN_000204c8(2,"DPP: CSR invalid or invalid signature");
    __ptr = (void *)0x0;
    goto LAB_00034cfa;
  }
  iVar1 = FUN_000b288a(a,0,&local_6c,&local_68);
  if (iVar1 == 0) {
    pcVar2 = "DPP: CSR does not include challengePassword";
    __ptr = (void *)0x0;
LAB_00034d10:
    FUN_000204c8(2,pcVar2);
  }
  else {
    if ((0x16 < local_68) || (-1 < (int)((0x481000U >> (local_68 & 0xff)) << 0x1f))) {
      FUN_000204c8(2,"DPP: Unexpected challengePassword attribute type %d");
      uVar3 = 0xffffffff;
      __ptr = (void *)0x0;
      goto LAB_00034d34;
    }
    __ptr = (void *)FUN_000c076c(iVar1,local_6c,&local_64);
    if (__ptr == (void *)0x0) {
      pcVar2 = "DPP: Could not base64 decode challengePassword";
      goto LAB_00034d10;
    }
    if (local_64 == 0x40) {
      FUN_000208a8(2,"DPP: cp from CSR challengePassword",__ptr,0x40);
      iVar1 = FUN_00032dcc(uVar3,param_1 + 0x328,uVar3,"CSR challengePassword",auStack_60,0x40);
      if (-1 < iVar1) {
        FUN_000208a8(2,"DPP: cp = HKDF-Expand(bk, \"CSR challengePassword\", 64)",auStack_60,0x40);
        iVar1 = FUN_000252fa(__ptr,auStack_60,0x40);
        uVar3 = 0;
        if (iVar1 == 0) goto LAB_00034d34;
        pcVar2 = "DPP: CSR challengePassword does not match calculated cp";
        goto LAB_00034d10;
      }
    }
    else {
      FUN_000204c8(2,"DPP: Unexpected cp length (%zu) in CSR challengePassword",local_64);
    }
  }
LAB_00034cfa:
  uVar3 = 0xffffffff;
LAB_00034d34:
  free(__ptr);
  X509_REQ_free(a);
  return uVar3;
}
