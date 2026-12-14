// 功能：实现 __gnu_divqq3：处理相关业务逻辑；调用 block、__divsi3，返回处理结果。
// 名称：__gnu_divqq3
// 地址：0x420d4144
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d30bc) */

int __gnu_divqq3(char param_1,char param_2)

{
  short sVar1;

  sVar1 = __divsi3((int)param_1 << 7,(int)param_2);
  return (int)sVar1;
}
