// 功能：QImageData：转换 InPlace。
// 名称：convertInPlace
// 地址：0x41af1cea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageData::convertInPlace(QImage::Format, QFlags<Qt::ImageConversionFlag>) */

undefined4 __thiscall QImageData::convertInPlace(QImageData *this,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_2044;
  undefined1 auStack_2028 [8212];

  uVar7 = *(uint *)(this + 0x20);
  if (uVar7 == param_2) {
    uVar1 = 1;
  }
  else {
    if (*(int *)this < 2) {
      if (*(code **)(&DAT_41bf85fc + (uVar7 * 0x13 + param_2) * 4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x41af1d10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (**(code **)(&DAT_41bf85fc + (uVar7 * 0x13 + param_2) * 4))(this,param_3);
        return uVar1;
      }
      if (3 < (int)uVar7) {
        if ((int)param_2 < 4) {
          return 0;
        }
        if (param_2 < 0x14) {
          iVar4 = (int)(char)(&DAT_41bc8e4c)[param_2];
        }
        else {
          iVar4 = 0;
        }
        if (*(int *)(this + 0xc) == iVar4) {
          iVar9 = *(int *)(this + 0x1c);
          iVar4 = *(int *)(this + 0x20) * 0x1c;
          pcVar3 = *(code **)(&DAT_41bf9ec8 + *(int *)(&DAT_41bf9ca4 + iVar4) * 4);
          pcVar5 = *(code **)(&DAT_41bf9eac + *(int *)(&DAT_41bf9ca4 + param_2 * 0x1c) * 4);
          for (local_2044 = 0; local_2044 < *(int *)(this + 8); local_2044 = local_2044 + 1) {
            for (iVar8 = 0; iVar8 < *(int *)(this + 4); iVar8 = iVar8 + iVar6) {
              iVar6 = *(int *)(this + 4) - iVar8;
              if (0x7ff < iVar6) {
                iVar6 = 0x800;
              }
              uVar1 = (*pcVar3)(auStack_2028,iVar9,iVar8,iVar6);
              uVar1 = (**(code **)(&DAT_41bf9ca8 + iVar4))
                                (auStack_2028,uVar1,iVar6,&DAT_41bf9c98 + iVar4,0);
              iVar2 = (**(code **)(&DAT_41bf9cac + param_2 * 0x1c))
                                (auStack_2028,uVar1,iVar6,&DAT_41bf9c98 + param_2 * 0x1c,0);
              if (iVar9 != iVar2) {
                (*pcVar5)(iVar9,iVar2,iVar8,iVar6);
              }
            }
            iVar9 = iVar9 + *(int *)(this + 0x24);
          }
          uVar1 = 1;
          *(uint *)(this + 0x20) = param_2;
        }
        else {
          uVar1 = 0;
        }
        return uVar1;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
