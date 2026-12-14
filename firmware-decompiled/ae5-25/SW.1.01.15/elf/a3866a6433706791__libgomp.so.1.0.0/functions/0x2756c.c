// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fputc、fprintf，使用字符串 "%lu"，并访问全局量 DAT_00042494，根据条件分支处理。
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
