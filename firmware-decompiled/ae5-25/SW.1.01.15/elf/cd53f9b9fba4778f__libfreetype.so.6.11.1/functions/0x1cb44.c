// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free、ft_mem_alloc、FT_Stream_OpenMemory、FT_Get_Module、FT_Open_Face，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001cb44
// 地址：0x1cb44
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0001cb44(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_4c;
  int local_48 [4];
  int local_38;
  undefined4 local_34;

  uVar3 = *param_1;
  if (param_2 == 0) {
    local_4c = 6;
    ft_mem_free(uVar3,0);
  }
  else {
    iVar1 = ft_mem_alloc(uVar3,0x28,local_48);
    local_4c = local_48[0];
    if (local_48[0] == 0) {
      FT_Stream_OpenMemory(iVar1,param_2,param_3);
      *(undefined4 *)(iVar1 + 0x18) = 0x1b0dd;
      local_4c = local_48[0];
      if (local_48[0] == 0) {
        local_48[0] = 2;
        local_38 = iVar1;
        if (param_5 != 0) {
          local_48[0] = 10;
          local_34 = FT_Get_Module(param_1,param_5);
        }
        iVar2 = FT_Open_Face(param_1,local_48,param_4,param_6);
        if (iVar2 == 0) {
          *(uint *)(*param_6 + 8) = *(uint *)(*param_6 + 8) & 0xfffffbff;
          return 0;
        }
        FT_Stream_Close(iVar1);
        ft_mem_free(uVar3,iVar1);
        return iVar2;
      }
    }
    ft_mem_free(uVar3,param_2);
  }
  return local_4c;
}
