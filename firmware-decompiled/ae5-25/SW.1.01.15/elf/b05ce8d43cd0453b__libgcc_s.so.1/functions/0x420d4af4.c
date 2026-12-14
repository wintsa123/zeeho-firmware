// 功能：实现 __gnu_fractsasi：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fff，返回处理结果。
// 名称：__gnu_fractsasi
// 地址：0x420d4af4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_fractsasi(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + ((int)param_1 >> 0xf);
}
