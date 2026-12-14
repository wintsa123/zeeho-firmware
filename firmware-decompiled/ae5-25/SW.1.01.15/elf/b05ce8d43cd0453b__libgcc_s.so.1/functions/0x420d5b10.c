// 功能：实现 __gnu_satfractdquda：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractdquda
// 地址：0x420d5b10
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractdquda(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = 0;
  if (-1 < param_2) {
    uVar1 = param_1 >> 0x1f;
  }
  iVar2 = 0;
  if (-1 < param_2) {
    uVar1 = uVar1 | param_2 << 1;
    iVar2 = param_2 >> 0x1f;
  }
  return CONCAT44(iVar2,uVar1);
}
