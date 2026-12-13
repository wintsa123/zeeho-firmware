// 功能：功能未能确认；检查条件 param_4 != 0x40。
// 名称：_gfortran_ishftc8
// 地址：0x9f354
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 _gfortran_ishftc8(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if ((int)param_3 < 0) {
    param_3 = param_3 + param_4;
  }
  if (param_3 != param_4 && param_3 != 0) {
    uVar3 = 0xffffffff;
    uVar4 = 0xffffffff;
    if (param_4 != 0x40) {
      uVar4 = ~(-1 << (param_4 & 0xff) | -1 << (param_4 - 0x20 & 0xff) |
               0xffffffffU >> (0x20 - param_4 & 0xff));
      uVar3 = ~(-1 << (param_4 & 0xff));
    }
    uVar1 = param_1 & uVar3;
    uVar2 = param_2 & uVar4;
    param_4 = param_4 - param_3;
    param_1 = uVar1 >> (param_4 & 0xff) | uVar2 << (0x20 - param_4 & 0xff) |
              uVar2 >> (param_4 - 0x20 & 0xff) |
              param_1 ^ uVar3 & (uVar1 << (param_3 & 0xff) ^ param_1);
    param_2 = uVar2 >> (param_4 & 0xff) |
              param_2 ^ uVar4 & ((uVar2 << (param_3 & 0xff) | uVar1 << (param_3 - 0x20 & 0xff) |
                                 uVar1 >> (0x20 - param_3 & 0xff)) ^ param_2);
  }
  return CONCAT44(param_2,param_1);
}
