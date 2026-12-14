// 功能：根据当前状态、车辆反馈及配置更新驾驶模式，记录模式变化。
// 名称：FUN_0804172c
// 地址：0x804172c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804172c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_08021584();
  if (iVar1 == 9) {
    iVar1 = FUN_0801b628();
    if (iVar1 == 0) {
      uVar3 = FUN_0801b708();
      uVar2 = (uint)DAT_200005a0;
      if (uVar2 != uVar3) {
        DAT_200005a0 = (byte)uVar3;
        if (uVar2 == 0xff) {
          FUN_080206f0(4,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                       ,0x571,"driveMode=%d",uVar3);
        }
        else {
          FUN_080206f0(4,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                       ,0x561,"driveMode=%d",uVar3);
          if (uVar3 < 3) {
            FUN_080308ac(0x11,3,1);
          }
          else if (uVar3 == 3) {
            FUN_080308ac(8,3,1);
          }
        }
      }
    }
    else {
      uVar3 = 0xff;
    }
    FUN_0802b17c(uVar3);
  }
  return;
}
