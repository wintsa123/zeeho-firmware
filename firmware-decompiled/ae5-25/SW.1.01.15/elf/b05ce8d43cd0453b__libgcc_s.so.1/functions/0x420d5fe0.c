// 功能：实现 __gnu_satfractsauda：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractsauda
// 地址：0x420d5fe0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractsauda(uint param_1)

{
  int iVar1;
  uint uVar2;

  if ((int)param_1 < 0) {
    iVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = ((int)param_1 >> 0x1f) << 0x11 | param_1 >> 0xf;
    iVar1 = param_1 << 0x11;
  }
  return CONCAT44(uVar2,iVar1);
}
