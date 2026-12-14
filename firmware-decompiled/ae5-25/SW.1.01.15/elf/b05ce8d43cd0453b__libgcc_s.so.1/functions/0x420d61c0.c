// 功能：实现 __gnu_satfractdauhq：处理相关业务逻辑；调用 SBORROW4，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractdauhq
// 地址：0x420d61c0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractdauhq(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (param_2 < 0) {
    return 0;
  }
  iVar2 = param_2 >> 0xf;
  uVar1 = param_1 >> 0xf | param_2 << 0x11;
  if ((int)(-(uint)(0xffff < uVar1) - iVar2) < 0 !=
      (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)(0xffff < uVar1)))) {
    uVar1 = 0xffff;
  }
  return uVar1;
}
