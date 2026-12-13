// 功能：功能未能确认。
// 名称：__ashldi3
// 地址：0xc052b9fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 __ashldi3(uint param_1,int param_2,uint param_3)

{
  uint uVar1;

  if ((int)(param_3 - 0x20) < 0) {
    uVar1 = param_2 << (param_3 & 0xff) | param_1 >> (0x20 - param_3 & 0xff);
  }
  else {
    uVar1 = param_1 << (param_3 - 0x20 & 0xff);
  }
  return CONCAT44(uVar1,param_1 << (param_3 & 0xff));
}
