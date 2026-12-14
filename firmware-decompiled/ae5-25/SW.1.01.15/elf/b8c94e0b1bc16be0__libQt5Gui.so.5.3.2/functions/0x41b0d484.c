// 功能：实现 glyphIndex：处理相关业务逻辑；调用 QFontEngineMulti::glyphIndex、FUN_41b0f908，操作全局量 LAB_41b0d502，根据条件分支处理，包含循环遍历。
// 名称：glyphIndex
// 地址：0x41b0d484
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMulti::glyphIndex(unsigned int) const */

uint QFontEngineMulti::glyphIndex(uint param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int in_r1;
  int iVar5;
  int iVar6;

  piVar1 = (int *)FUN_41b0f908(param_1,0);
  uVar2 = (**(code **)(*piVar1 + 0x28))();
  if ((uVar2 == 0) && (in_r1 != 0x2028)) {
    iVar5 = 1;
    (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    iVar6 = *(int *)(*(int *)(param_1 + 0x88) + 4);
    if (0xff < iVar6) {
      iVar6 = 0x100;
    }
    for (; iVar5 < iVar6; iVar5 = iVar5 + 1) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x88) + iVar5 * 4 +
                        *(int *)(*(int *)(param_1 + 0x88) + 0xc));
      if (piVar1 == (int *)0x0) {
        iVar3 = (**(code **)(*(int *)param_1 + 0xc4))(param_1,iVar5);
        if (iVar3 != 0) {
          (**(code **)(*(int *)param_1 + 0xcc))(param_1,iVar5);
          piVar1 = *(int **)(*(int *)(param_1 + 0x88) + iVar5 * 4 +
                            *(int *)(*(int *)(param_1 + 0x88) + 0xc));
          goto LAB_41b0d502;
        }
      }
      else {
LAB_41b0d502:
        if ((piVar1[1] != 0) && (uVar4 = (**(code **)(*piVar1 + 0x28))(), uVar4 != 0)) {
          return uVar4 | iVar5 << 0x18;
        }
      }
    }
  }
  return uVar2;
}
