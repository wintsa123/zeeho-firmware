// 功能：实现 utf8codepointsize：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffff80、0xfffff800、0xffff0000，返回处理结果。
// 名称：utf8codepointsize
// 地址：0x142c6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 utf8codepointsize(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 & 0xffffff80) == 0) {
    return 1;
  }
  if ((param_1 & 0xfffff800) == 0) {
    return 2;
  }
  if ((param_1 & 0xffff0000) == 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}
