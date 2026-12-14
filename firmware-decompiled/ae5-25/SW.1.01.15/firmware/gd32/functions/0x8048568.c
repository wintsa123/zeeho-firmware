// 功能：取消学习计时回调，按学习结果处理对应记录。
// 名称：FUN_08048568
// 地址：0x8048568
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048568(undefined4 param_1)

{
  char cVar1;
  int iVar2;

  FUN_08018c4c(0x80484e1);
  cVar1 = FUN_08021590();
  if (cVar1 == '\0' && (DAT_2000e7cc == '\0' && DAT_2000e7cd == '\0')) {
    FUN_08048454(10);
    goto LAB_08048604;
  }
  iVar2 = FUN_080483c0(param_1);
  if (iVar2 == 1) {
    FUN_08048454(0xb);
    FUN_080389f0(0);
    goto LAB_08048604;
  }
  if (DAT_2000e7cc == '\x01') {
    iVar2 = FUN_0801fbe4(param_1);
    if (iVar2 == 1) {
      iVar2 = FUN_08025a8c(param_1);
      goto LAB_080485a4;
    }
LAB_080485e4:
    FUN_080389f0(0);
    iVar2 = 0xe;
  }
  else {
    iVar2 = FUN_080259ec(param_1);
LAB_080485a4:
    if (iVar2 == 0xe) goto LAB_080485e4;
    FUN_080389f0(iVar2 != 0xb);
    if (iVar2 != 0xb) {
      FUN_080308ac(0x27,0xb,1);
    }
  }
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
               ,0xba,"learnResult:%d",iVar2);
  FUN_08048454(iVar2);
LAB_08048604:
  if (DAT_2000e7cc == '\0') {
    FUN_08018be4(0x8048525,0x9c4);
  }
  return;
}
