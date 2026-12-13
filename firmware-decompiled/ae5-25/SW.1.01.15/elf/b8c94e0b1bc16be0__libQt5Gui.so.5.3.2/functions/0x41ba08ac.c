// 功能：功能未能确认；可见对 sincosf 的调用。
// 名称：FUN_41ba08ac
// 地址：0x41ba08ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41ba08ac(float param_1)

{
  int iVar1;
  float fVar2;
  float local_18;
  float local_14 [2];

  iVar1 = FUN_41ba0670();
  if (iVar1 == 0) {
    iVar1 = FUN_41ba0618();
    if (iVar1 == 0) {
      sincosf((param_1 * 3.1415927) / 180.0,local_14,&local_18);
      param_1 = param_1 / 90.0;
      param_1 = param_1 - (((param_1 * 0.34314576 - 1.3431457) * param_1 * param_1 + 1.0) - local_18
                          ) / ((param_1 * 1.0294373 - 2.6862915) * param_1);
      param_1 = param_1 - (((param_1 * 0.34314576 - 1.3431457) * param_1 * param_1 + 1.0) - local_18
                          ) / ((param_1 * 1.0294373 - 2.6862915) * param_1);
      fVar2 = param_1 - ((((param_1 * -0.34314576 - 3.3137085) + 3.0) * param_1 + 1.6568543) *
                         param_1 - local_14[0]) /
                        (((param_1 * -1.0294373 + 6.627417) - 6.0) * param_1 + 1.6568543);
      fVar2 = ((fVar2 - ((((fVar2 * -0.34314576 - 3.3137085) + 3.0) * fVar2 + 1.6568543) * fVar2 -
                        local_14[0]) / (((fVar2 * -1.0294373 + 6.627417) - 6.0) * fVar2 + 1.6568543)
               ) + param_1) * 0.5;
    }
    else {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = 0.0;
  }
  return fVar2;
}
