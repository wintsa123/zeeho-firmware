// 功能：实现 minRightBearing：处理相关业务逻辑；调用 QFontEngineFT::minRightBearing、VectorSignedFixedToFloat，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：minRightBearing
// 地址：0x1b066
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::minRightBearing() const */

undefined4 QFontEngineFT::minRightBearing(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_30 [2];
  int local_28;
  int local_20;

  if (in_r0[0x13f] == -0x200000) {
    iVar2 = 0;
    in_r0[0x13f] = 0;
    in_r0[0x13e] = 0;
    do {
      iVar1 = (**(code **)(*in_r0 + 0x28))();
      if (iVar1 != 0) {
        (**(code **)(*in_r0 + 0x70))(local_30);
        if (local_30[0] <= in_r0[0x13e]) {
          in_r0[0x13e] = local_30[0];
        }
        iVar1 = (local_20 - local_30[0]) - local_28;
        if (iVar1 <= in_r0[0x13f]) {
          in_r0[0x13f] = iVar1;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x13);
  }
  uVar3 = VectorSignedFixedToFloat(in_r0[0x13f],0x20,6);
  return uVar3;
}
