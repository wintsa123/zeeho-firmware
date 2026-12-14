// 功能：实现 __gnu_satfractqquda：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractqquda
// 地址：0x420d5794
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractqquda(char param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 < '\0') {
    iVar1 = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = (uint)param_1;
    uVar3 = ((int)uVar2 >> 0x1f) << 0x19 | uVar2 >> 7;
    iVar1 = uVar2 << 0x19;
  }
  return CONCAT44(uVar3,iVar1);
}
