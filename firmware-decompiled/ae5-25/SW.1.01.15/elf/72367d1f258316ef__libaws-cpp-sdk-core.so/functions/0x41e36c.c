// 功能：判断错误码是否属于可重试类型：仅对固定一组错误码（0x80a、0x816、0x41b、0x421、0x417、0x41a、0x422、0x424、0x418、0x42b、0x198）返回 1，其余返回 0。
// 名称：FUN_0041e36c
// 地址：0x41e36c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0041e36c(int param_1)

{
  undefined1 uVar1;

  if ((((((param_1 == 0x80a) || (param_1 == 0x816)) || (param_1 == 0x41b)) ||
       ((param_1 == 0x421 || (param_1 == 0x417)))) ||
      ((param_1 == 0x41a || ((param_1 == 0x422 || (param_1 == 0x424)))))) ||
     ((param_1 == 0x418 || ((param_1 == 0x42b || (param_1 == 0x198)))))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
