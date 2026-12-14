// 功能：实现 __gnu_satfractsquda：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractsquda
// 地址：0x420d5a64
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractsquda(uint param_1)

{
  int iVar1;
  int iVar2;

  if ((int)param_1 < 0) {
    iVar1 = 0;
    iVar2 = 0;
  }
  else {
    iVar1 = param_1 * 2;
    iVar2 = ((int)param_1 >> 0x1f) * 2 + (uint)CARRY4(param_1,param_1);
  }
  return CONCAT44(iVar2,iVar1);
}
