// 功能：实现 __gnu_ashrdq3：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_ashrdq3
// 地址：0x420d41d8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_ashrdq3(uint param_1,int param_2,uint param_3)

{
  uint uVar1;

  uVar1 = param_1 >> (param_3 & 0xff) | param_2 << (0x20 - param_3 & 0xff);
  if (-1 < (int)(param_3 - 0x20)) {
    uVar1 = uVar1 | param_2 >> (param_3 - 0x20 & 0xff);
  }
  return CONCAT44(param_2 >> (param_3 & 0xff),uVar1);
}
