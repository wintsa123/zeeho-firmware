// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Outline_Translate、FT_Outline_Get_CBox、ft_mem_free、ft_mem_realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000492d0
// 地址：0x492d0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_000492d0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  int local_4c;
  uint local_48;

  if (*(int *)(param_2 + 0x48) == *(int *)(param_1 + 0x10)) {
    if (param_3 == 2) {
      if (*(undefined1 **)(param_1 + 0xc) == ft_raster5_renderer_class) {
        return 0x13;
      }
    }
    else if (*(undefined1 **)(param_1 + 0xc) == ft_raster1_renderer_class) {
      return 0x13;
    }
    iVar5 = param_2 + 0x6c;
    if (param_4 != (undefined4 *)0x0) {
      FT_Outline_Translate(iVar5,*param_4,param_4[1]);
    }
    FT_Outline_Get_CBox(iVar5,&local_60);
    local_60 = local_60 + 0x20 & 0xffffffc0;
    local_58 = local_58 + 0x20 & 0xffffffc0;
    local_5c = local_5c + 0x20 & 0xffffffc0;
    local_54 = local_54 + 0x20 & 0xffffffc0;
    uVar4 = (int)(local_58 - local_60) >> 6;
    uVar1 = (int)(local_54 - local_5c) >> 6;
    if (uVar1 < 0x10000 && uVar4 < 0x10000) {
      uVar2 = *(undefined4 *)(param_1 + 8);
      if (*(int *)(*(int *)(param_2 + 0x9c) + 4) << 0x1f < 0) {
        ft_mem_free(uVar2,*(undefined4 *)(param_2 + 0x58));
        *(undefined4 *)(param_2 + 0x58) = 0;
        *(uint *)(*(int *)(param_2 + 0x9c) + 4) =
             *(uint *)(*(int *)(param_2 + 0x9c) + 4) & 0xfffffffe;
      }
      if (param_3 << 0x1e < 0) {
        *(undefined1 *)(param_2 + 0x5e) = 1;
        uVar3 = (uVar4 + 0xf >> 4) << 1;
      }
      else {
        uVar3 = uVar4 + 3 & 0xfffffffc;
        *(undefined1 *)(param_2 + 0x5e) = 2;
        *(undefined2 *)(param_2 + 0x5c) = 0x100;
      }
      *(uint *)(param_2 + 0x4c) = uVar1;
      *(uint *)(param_2 + 0x50) = uVar4;
      *(uint *)(param_2 + 0x54) = uVar3;
      uVar2 = ft_mem_realloc(uVar2,uVar1,0,uVar3,0,&local_64);
      *(undefined4 *)(param_2 + 0x58) = uVar2;
      if (local_64 != 0) {
        return local_64;
      }
      *(uint *)(*(int *)(param_2 + 0x9c) + 4) = *(uint *)(*(int *)(param_2 + 0x9c) + 4) | 1;
      FT_Outline_Translate(iVar5,-local_60,-local_5c);
      uVar4 = (uint)*(byte *)(param_2 + 0x5e);
      local_50 = param_2 + 0x4c;
      local_48 = local_64;
      bVar6 = uVar4 == 2;
      if (bVar6) {
        uVar4 = 1;
      }
      if (bVar6) {
        local_48 = uVar4;
      }
      local_4c = iVar5;
      local_64 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),&local_50);
      FT_Outline_Translate(iVar5,local_60,local_5c);
      if (local_64 == 0) {
        *(undefined4 *)(param_2 + 0x48) = 0x62697473;
        *(int *)(param_2 + 100) = (int)local_60 >> 6;
        *(int *)(param_2 + 0x68) = (int)local_54 >> 6;
        return 0;
      }
      return local_64;
    }
  }
  return 6;
}
