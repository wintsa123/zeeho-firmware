// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_000de544
// 地址：0xde544
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_000de544(int param_1,uint param_2)

{
  uint uVar1;

  if (DAT_00188978 == '\0') {
    FUN_000de118();
  }
  uVar1 = FUN_000e2c34(&DAT_00188978);
  if (param_2 != 0) {
    param_2 = param_2 - 1;
    if (uVar1 <= param_2) {
      param_2 = uVar1;
    }
    FUN_000e29fc(param_1,&DAT_00188978,param_2);
    *(undefined1 *)(param_1 + param_2) = 0;
  }
  return param_2;
}
