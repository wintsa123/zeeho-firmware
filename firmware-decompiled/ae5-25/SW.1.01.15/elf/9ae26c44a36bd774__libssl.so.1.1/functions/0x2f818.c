// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：FUN_0002f818
// 地址：0x2f818
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f818(int *param_1,undefined4 param_2)

{
  int iVar1;
  void *ptr;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;

  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    iVar1 = 4;
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      if ((piVar3[1] != 0) && (iVar4 < *(int *)(*piVar3 + 0x38))) {
        iVar4 = *(int *)(*piVar3 + 0x38);
      }
      piVar3 = (int *)piVar3[3];
    } while (piVar3 != (int *)0x0);
    iVar1 = (iVar4 + 1) * 4;
  }
  ptr = (void *)CRYPTO_zalloc(iVar1,"ssl/ssl_ciph.c",0x39f);
  if (ptr == (void *)0x0) {
    ERR_put_error(0x14,0xe7,0x41,"ssl/ssl_ciph.c",0x3a1);
    uVar2 = 0;
  }
  else {
    piVar3 = (int *)*param_1;
    while (piVar3 != (int *)0x0) {
      while (piVar3[1] == 0) {
        piVar3 = (int *)piVar3[3];
        if (piVar3 == (int *)0x0) goto LAB_0002f870;
      }
      iVar1 = *piVar3;
      piVar3 = (int *)piVar3[3];
      *(int *)((int)ptr + *(int *)(iVar1 + 0x38) * 4) =
           *(int *)((int)ptr + *(int *)(iVar1 + 0x38) * 4) + 1;
    }
LAB_0002f870:
    piVar3 = (int *)((int)ptr + iVar4 * 4);
    do {
      if (0 < *piVar3) {
        FUN_0002f744(0,0,0,0,iVar4,param_1,param_2);
      }
      bVar5 = iVar4 != 0;
      iVar4 = iVar4 + -1;
      piVar3 = piVar3 + -1;
    } while (bVar5);
    CRYPTO_free(ptr);
    uVar2 = 1;
  }
  return uVar2;
}
