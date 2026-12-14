// 功能：实现 tolower：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：tolower
// 地址：0x41d929bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int tolower(int __c)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__c + 0x80U < 0x180) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    __c = *(int *)(*(int *)(*(int *)*puVar1 + 0x30) + (__c + 0x80U) * 4);
  }
  return __c;
}
