// 功能：实现 deflateTune：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe。
// 名称：deflateTune
// 地址：0x12e6e
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4
deflateTune(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) {
    return 0xfffffffe;
  }
  *(undefined4 *)(iVar1 + 0x90) = param_4;
  *(undefined4 *)(iVar1 + 0x8c) = param_2;
  *(undefined4 *)(iVar1 + 0x80) = param_3;
  *(undefined4 *)(iVar1 + 0x7c) = param_5;
  return 0;
}
