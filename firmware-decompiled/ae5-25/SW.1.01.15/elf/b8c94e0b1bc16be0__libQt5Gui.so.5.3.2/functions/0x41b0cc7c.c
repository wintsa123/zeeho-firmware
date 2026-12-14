// 功能：实现 subPixelPositionForX：处理相关业务逻辑；调用 QFontEngine::subPixelPositionForX、VectorSignedToFloat、VectorFloatToSignedFixed、FUN_41b0cb1e，操作全局量 LAB_41b0cc8a，根据条件分支处理，读写参数对象字段。
// 名称：subPixelPositionForX
// 地址：0x41b0cc7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::subPixelPositionForX(QFixed) const */

int QFontEngine::subPixelPositionForX(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint in_fpscr;
  undefined4 uVar4;
  double dVar5;
  uint local_14;
  undefined4 uStack_10;

  if (1 < param_1[0x1b]) {
    local_14 = param_2;
    uStack_10 = param_3;
    iVar1 = (**(code **)(*param_1 + 0x1c))();
    if (iVar1 != 0) {
      iVar1 = 0;
      if (param_2 != 0) {
        local_14 = param_2 & 0x3f;
        dVar5 = (double)VectorSignedToFloat(param_1[0x1b],(byte)(in_fpscr >> 0x16) & 3);
        uVar4 = VectorFloatToSignedFixed((float)(1.0 / dVar5),0x20,6);
        puVar2 = (uint *)FUN_41b0cb1e(&local_14,uVar4);
        local_14 = *puVar2 & 0xffffffc0;
        piVar3 = (int *)FUN_41b0cb1e(&local_14,param_1[0x1b] << 6);
        iVar1 = *piVar3 + 1;
      }
      goto LAB_41b0cc8a;
    }
  }
  iVar1 = 0;
LAB_41b0cc8a:
  return iVar1;
}
