// 功能：实现 __gnu_satfractunsqida：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff，返回处理结果。
// 名称：__gnu_satfractunsqida
// 地址：0x420d82d0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractunsqida(char param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = (uint)param_1;
  if ((uint)((int)uVar1 >> 0x1f) >> 1 == 0) {
    uVar3 = ((int)uVar1 >> 0x1f) << 0x1f | uVar1 >> 1;
    iVar2 = uVar1 << 0x1f;
  }
  else {
    iVar2 = -1;
    uVar3 = 0x7fffffff;
  }
  return CONCAT44(uVar3,iVar2);
}
