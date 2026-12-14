// 功能：实现 FT_Get_First_Char：查询、读取或获取所需数据；调用 FT_Get_Char_Index、FT_Get_Next_Char，操作全局量 LAB_00019314，根据条件分支处理，读写参数对象字段。
// 名称：FT_Get_First_Char
// 地址：0x192fc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_First_Char(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint local_14 [2];

  local_14[0] = 0;
  if (((param_1 != 0) && (*(int *)(param_1 + 0x5c) != 0)) && (*(int *)(param_1 + 0x10) != 0)) {
    local_14[0] = FT_Get_Char_Index();
    if ((local_14[0] == 0) || (*(uint *)(param_1 + 0x10) <= local_14[0])) {
      uVar1 = FT_Get_Next_Char(param_1,0,local_14);
      goto LAB_00019314;
    }
  }
  uVar1 = 0;
LAB_00019314:
  if (param_2 != (uint *)0x0) {
    *param_2 = local_14[0];
  }
  return uVar1;
}
