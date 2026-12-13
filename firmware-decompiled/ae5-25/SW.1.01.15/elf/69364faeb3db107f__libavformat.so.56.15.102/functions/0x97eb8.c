// 功能：功能未能确认；可见对 av_bprint_clear、av_bprintf 的调用。
// 名称：FUN_00097eb8
// 地址：0x97eb8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00097eb8(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte abStack_30 [12];

  av_bprint_clear(param_2);
  iVar3 = 0;
  iVar4 = 0;
  uVar5 = 0;
  iVar2 = 0;
LAB_00097ed6:
  bVar1 = FUN_00097838(param_1);
  iVar6 = iVar2;
  do {
    if (bVar1 == 0) {
      return;
    }
    if (iVar4 == 0) {
      iVar2 = iVar6;
      if (bVar1 == 0xd || bVar1 == 10) goto LAB_00097ed6;
    }
    else if (bVar1 == 0xd || bVar1 == 10) {
      iVar3 = iVar3 + (bVar1 == 10 | uVar5);
      if (iVar3 == 2) {
        return;
      }
      iVar2 = iVar6 + 1;
      abStack_30[iVar6] = bVar1;
      if (iVar6 == 3) {
        return;
      }
      uVar5 = (uint)(bVar1 == 0xd);
      goto LAB_00097ed6;
    }
    if (iVar6 != 0) {
      abStack_30[iVar6] = 0;
      av_bprintf(param_2,&DAT_000b54f0,abStack_30);
      iVar3 = 0;
    }
    iVar4 = iVar4 + 1;
    av_bprint_chars(param_2,bVar1);
    bVar1 = FUN_00097838(param_1);
    iVar6 = 0;
  } while( true );
}
