// 功能：实现 __gnu_sssubda3：处理相关业务逻辑；根据条件分支处理，使用常量 0x80000000、0xffffffff、0x7fffffff，返回处理结果。
// 名称：__gnu_sssubda3
// 地址：0x420d3fdc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_sssubda3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = (param_2 - param_4) - (uint)(param_1 < param_3);
  if ((-1 < (int)(param_4 ^ param_2)) || (-1 < (int)(uVar2 ^ param_2))) {
    return CONCAT44(uVar2,param_1 - param_3);
  }
  if ((int)param_2 < 0) {
    uVar1 = 0;
    uVar3 = 0x80000000;
  }
  else {
    uVar1 = 0xffffffff;
    uVar3 = 0x7fffffff;
  }
  return CONCAT44(uVar3,uVar1);
}
