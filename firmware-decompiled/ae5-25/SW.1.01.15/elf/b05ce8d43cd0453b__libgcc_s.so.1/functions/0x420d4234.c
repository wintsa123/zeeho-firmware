// 功能：实现 __gnu_usadduqq3：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：__gnu_usadduqq3
// 地址：0x420d4234
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_usadduqq3(byte param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = (uint)param_1;
  uVar2 = (uint)param_2;
  uVar3 = uVar1 + uVar2 & 0xff;
  if (uVar1 < uVar2) {
    uVar1 = uVar2;
  }
  if (uVar3 < uVar1) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
