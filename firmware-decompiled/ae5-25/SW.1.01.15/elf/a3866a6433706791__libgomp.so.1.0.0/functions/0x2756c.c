// 功能：功能未能确认；可见对 fputc 的调用。
// 名称：FUN_0002756c
// 地址：0x2756c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002756c(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = DAT_00042494 * 8;
  if (iVar4 != 0) {
    bVar1 = false;
    uVar3 = 0;
    uVar2 = 0;
    while( true ) {
      if ((uVar2 >> 3 < DAT_00042494) &&
         ((int)((*(uint *)(param_1 + (uVar2 >> 5) * 4) >> (uVar2 & 0x1f)) << 0x1f) < 0)) {
        if (uVar3 == 0) {
          if (bVar1) {
            fputc(0x2c,stderr);
          }
          bVar1 = true;
          fprintf(stderr,"%lu",uVar2);
        }
        uVar3 = uVar3 + 1;
      }
      else if (uVar3 < 2) {
        uVar3 = 0;
      }
      else {
        fprintf(stderr,":%lu",uVar3);
        uVar3 = 0;
      }
      if (iVar4 == uVar2 + 1) break;
      uVar2 = uVar2 + 1;
    }
    if (1 < uVar3) {
      fprintf(stderr,":%lu",uVar3);
      return;
    }
  }
  return;
}
