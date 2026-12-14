// 功能：映射 pthread 同步原语错误码：0 返回 0，1→0x13、0x10→0x12、0x16→0x11、0x23→0x10、0xc→1，其他值返回 0x14。
// 名称：FUN_0056b8de
// 地址：0x56b8de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056b8de(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = FUN_0056b8c4(0x13);
    break;
  default:
    uVar1 = FUN_0056b8c4(0x14);
    break;
  case 0xc:
    uVar1 = FUN_0056b8c4(1);
    break;
  case 0x10:
    uVar1 = FUN_0056b8c4(0x12);
    break;
  case 0x16:
    uVar1 = FUN_0056b8c4(0x11);
    break;
  case 0x23:
    uVar1 = FUN_0056b8c4(0x10);
  }
  return uVar1;
}
