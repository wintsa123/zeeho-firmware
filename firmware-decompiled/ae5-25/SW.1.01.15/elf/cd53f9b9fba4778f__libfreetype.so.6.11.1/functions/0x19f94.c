// 功能：实现 FT_Get_Sfnt_Name_Count：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x154，返回处理结果。
// 名称：FT_Get_Sfnt_Name_Count
// 地址：0x19f94
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined2 FT_Get_Sfnt_Name_Count(int param_1)

{
  if ((param_1 == 0) || ((*(uint *)(param_1 + 8) & 8) == 0)) {
    return 0;
  }
  return *(undefined2 *)(param_1 + 0x154);
}
