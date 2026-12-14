// 功能：实现 __clzdi2：处理相关业务逻辑；调用 LZCOUNT，根据条件分支处理，返回处理结果。
// 名称：__clzdi2
// 地址：0x420d115c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __clzdi2(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = LZCOUNT(param_1) + 0x20;
  }
  else {
    iVar1 = LZCOUNT(param_2);
  }
  return iVar1;
}
