// 功能：实现 FT_Get_Char_Index：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x000192b2，返回处理结果。
// 名称：FT_Get_Char_Index
// 地址：0x192a8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_Char_Index(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x5c) == 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000192b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 0xc) + 0xc))();
  return uVar1;
}
