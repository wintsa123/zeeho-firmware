// 功能：实现 FT_Get_Next_Char：查询、读取或获取所需数据；操作全局量 LAB_000192e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Get_Next_Char
// 地址：0x192b8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_Get_Next_Char(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint local_1c [2];

  if (param_1 == 0) {
    local_1c[0] = 0;
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x5c);
    if (iVar2 == 0) {
      local_1c[0] = 0;
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      if (*(int *)(param_1 + 0x10) != 0) {
        local_1c[0] = param_2;
        do {
          uVar1 = (**(code **)(*(int *)(iVar2 + 0xc) + 0x10))(iVar2,local_1c);
        } while (*(uint *)(param_1 + 0x10) <= uVar1);
        if (uVar1 != 0) goto LAB_000192e4;
      }
      local_1c[0] = uVar1;
      uVar1 = local_1c[0];
    }
  }
LAB_000192e4:
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar1;
  }
  return local_1c[0];
}
