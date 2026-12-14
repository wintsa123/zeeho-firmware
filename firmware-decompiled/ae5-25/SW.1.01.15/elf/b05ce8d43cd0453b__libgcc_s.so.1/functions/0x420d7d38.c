// 功能：实现 __gnu_fractunshqhi：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff，返回处理结果。
// 名称：__gnu_fractunshqhi
// 地址：0x420d7d38
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractunshqhi(short param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = (int)param_1;
  if (iVar2 < 0) {
    iVar1 = 0;
    if ((short)(iVar2 << 1) != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + (iVar2 >> 0x1f) & 0xffff;
}
