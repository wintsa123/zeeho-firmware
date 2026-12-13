// 功能：功能未能确认；可见对 SBORROW4 的调用。
// 名称：FUN_420d3b70
// 地址：0x420d3b70
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d3b70(uint *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_1;
  uVar2 = param_1[1];
  if ((int)(-(uint)(0x7fffffff < uVar1) - uVar2) < 0 ==
      (SBORROW4(0,uVar2) != SBORROW4(-uVar2,(uint)(0x7fffffff < uVar1)))) {
    if ((int)((uVar2 + 1) - (uint)(uVar1 < 0x80000000)) < 0 !=
        (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar1 < 0x80000000)))) {
      *param_1 = 0x80000000;
      param_1[1] = 0xffffffff;
    }
  }
  else {
    *param_1 = 0x7fffffff;
    param_1[1] = 0;
  }
  return;
}
