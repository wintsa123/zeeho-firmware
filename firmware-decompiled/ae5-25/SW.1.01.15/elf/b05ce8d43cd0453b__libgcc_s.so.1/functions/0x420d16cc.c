// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// 名称：__powisf2
// 地址：0x420d16cc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

float __powisf2(float param_1,uint param_2)

{
  uint uVar1;
  float fVar2;

  uVar1 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  fVar2 = param_1;
  if ((uVar1 & 1) == 0) {
    fVar2 = 1.0;
  }
  while (uVar1 = uVar1 >> 1, uVar1 != 0) {
    while (param_1 = param_1 * param_1, (int)(uVar1 << 0x1f) < 0) {
      uVar1 = uVar1 >> 1;
      fVar2 = fVar2 * param_1;
      if (uVar1 == 0) goto LAB_420d16fa;
    }
  }
LAB_420d16fa:
  if ((int)param_2 < 0) {
    fVar2 = 1.0 / fVar2;
  }
  return fVar2;
}
