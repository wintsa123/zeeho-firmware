// 功能：控制台列表的 seq_next 回调：把 64 位读取位置 *pos 加一，返回当前控制台结构（param_2+0x34）指向的下一个控制台节点。
// 名称：c_next
// 地址：0xc04c8fe8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 c_next(undefined4 param_1,int param_2,uint *param_3)

{
  uint uVar1;

  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  return *(undefined4 *)(param_2 + 0x34);
}
