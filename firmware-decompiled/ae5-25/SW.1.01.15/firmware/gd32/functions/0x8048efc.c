// 功能：功能未能确认；可见对 getMainStackPointer、getProcessStackPointer 的调用。
// 名称：entry_08048efc
// 地址：0x8048efc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void entry_08048efc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint unaff_lr;

  if ((unaff_lr & 4) == 0) {
    iVar1 = getMainStackPointer();
  }
  else {
    iVar1 = getProcessStackPointer();
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x18);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/gd32f30x_it.c"
               ,0x62,"PC:0x%08X",uVar3);
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/gd32f30x_it.c"
               ,99,"LR:0x%08X",uVar2);
  FUN_08049054(uVar3);
  FUN_08049092(uVar2);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
