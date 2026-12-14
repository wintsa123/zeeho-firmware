// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e0ee，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006534e
// 地址：0x6534e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006534e(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 local_c;

  local_c = 0;
  if ((param_2 == 0) || (iVar1 = FUN_0002e0ee(param_2,param_1 + 0x48), iVar1 != 0)) {
    if (((param_3 == 0) || (iVar1 = FUN_0002e0ee(param_3,param_1 + 0x74), iVar1 != 0)) &&
       ((param_4 == 0 || (iVar1 = FUN_0002e0ee(param_4,param_1 + 0x88), iVar1 != 0)))) {
      local_c = 1;
    }
  }
  else {
    local_c = 0;
  }
  return local_c;
}
