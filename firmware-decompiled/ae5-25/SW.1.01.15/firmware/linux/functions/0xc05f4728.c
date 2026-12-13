// 功能：功能未能确认；可见对 sg_next 的调用。
// 名称：scatterwalk_advance_ex
// 地址：0xc05f4728
// 组件：Linux
// 反编译器：Ghidra 12.2

void scatterwalk_advance_ex(int *param_1,uint param_2)

{
  uint uVar1;
  uint uStack_18;
  int iStack_c;

  iStack_c = *param_1;
  uStack_18 = param_2;
  while( true ) {
    if (uStack_18 == 0) {
      return;
    }
    uVar1 = (*(int *)(iStack_c + 4) - param_1[1]) + *(int *)(iStack_c + 8);
    if (uStack_18 < uVar1) break;
    uStack_18 = uStack_18 - uVar1;
    iStack_c = sg_next(iStack_c);
    if (iStack_c == 0) {
      param_1[1] = param_1[1] + uVar1;
      return;
    }
    *param_1 = iStack_c;
    param_1[1] = *(int *)(iStack_c + 4);
  }
  param_1[1] = param_1[1] + uStack_18;
  return;
}
