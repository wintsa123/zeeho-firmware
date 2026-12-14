// 功能：实现 map：处理相关业务逻辑；调用 QTransform::map、VectorSignedToFloat、FUN_41b8ed76、FUN_41ad8038，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：map
// 地址：0x41ba4804
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::map(QPoint const&) const */

QPoint * QTransform::map(QPoint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float *in_r1;
  undefined4 *in_r2;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;

  fVar7 = (float)VectorSignedToFloat(*in_r2,(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = (float)VectorSignedToFloat(in_r2[1],(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = FUN_41b8ed76();
  switch(iVar1) {
  case 0:
    fVar4 = fVar7;
    fVar5 = fVar6;
    break;
  case 1:
    fVar4 = fVar7 + in_r1[4];
    fVar5 = fVar6 + in_r1[5];
    break;
  case 2:
    fVar4 = in_r1[4] + fVar7 * *in_r1;
    fVar5 = in_r1[5] + fVar6 * in_r1[3];
    break;
  default:
    fVar4 = 0.0;
    fVar5 = 0.0;
    break;
  case 4:
  case 8:
  case 0x10:
    fVar4 = fVar6 * in_r1[2] + fVar7 * *in_r1 + in_r1[4];
    fVar5 = fVar6 * in_r1[3] + fVar7 * in_r1[1] + in_r1[5];
    if (iVar1 == 0x10) {
      fVar6 = 1.0 / (fVar6 * in_r1[7] + fVar7 * in_r1[6] + in_r1[8]);
      fVar4 = fVar4 * fVar6;
      fVar5 = fVar5 * fVar6;
    }
  }
  uVar2 = FUN_41ad8038(fVar4);
  uVar3 = FUN_41ad8038(fVar5);
  *(undefined4 *)param_1 = uVar2;
  *(undefined4 *)(param_1 + 4) = uVar3;
  return param_1;
}
