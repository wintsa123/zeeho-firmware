// 功能：实现 deflatePending：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x16bc，返回处理结果。
// 名称：deflatePending
// 地址：0x12dd4
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 deflatePending(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) {
    return 0xfffffffe;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(iVar1 + 0x14);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(iVar1 + 0x16bc);
  }
  return 0;
}
