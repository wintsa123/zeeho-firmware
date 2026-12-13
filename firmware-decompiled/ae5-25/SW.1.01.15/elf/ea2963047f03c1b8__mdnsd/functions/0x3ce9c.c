// 功能：功能未能确认。
// 名称：FUN_0003ce9c
// 地址：0x3ce9c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_0003ce9c(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_1;
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_3 + uVar1;
    if (param_2 < uVar2) {
      uVar2 = 0;
      uVar1 = 0;
    }
  }
  *param_1 = uVar2;
  return uVar1;
}
