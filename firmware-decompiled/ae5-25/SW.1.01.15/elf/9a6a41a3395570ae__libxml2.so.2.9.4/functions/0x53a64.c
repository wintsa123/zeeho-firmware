// 功能：实现 xmlNormalizeURIPath：处理相关业务逻辑；调用 FUN_0005304c，根据条件分支处理，返回处理结果。
// 名称：xmlNormalizeURIPath
// 地址：0x53a64
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNormalizeURIPath(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_0005304c();
  return uVar1;
}
