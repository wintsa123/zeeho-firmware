// 功能：实现 FT_Outline_Done：处理相关业务逻辑；调用 FT_Outline_Done_Internal，根据条件分支处理，返回处理结果。
// 名称：FT_Outline_Done
// 地址：0x1b1d4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Outline_Done(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  uVar1 = FT_Outline_Done_Internal(*param_1);
  return uVar1;
}
