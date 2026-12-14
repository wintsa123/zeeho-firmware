// 功能：实现 FT_Get_Sfnt_Name：查询、读取或获取所需数据；调用 ft_mem_realloc、FT_Stream_Seek、FT_Stream_Read、ft_mem_free，操作全局量 LAB_0001bbfe，根据条件分支处理，读写参数对象字段。
// 名称：FT_Get_Sfnt_Name
// 地址：0x1bbbc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_Sfnt_Name(int param_1,uint param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int local_24;

  local_24 = 6;
  if (param_3 == (undefined2 *)0x0 || param_1 == 0) {
    return 6;
  }
  if (-1 < *(int *)(param_1 + 8) << 0x1c) {
    return 6;
  }
  if (*(ushort *)(param_1 + 0x154) <= param_2) {
    return 6;
  }
  iVar8 = *(int *)(param_1 + 0x164);
  iVar7 = iVar8 + param_2 * 0x14;
  uVar5 = (uint)*(ushort *)(iVar7 + 8);
  iVar9 = *(int *)(iVar7 + 0x10);
  if ((uVar5 != 0) && (iVar9 == 0)) {
    uVar10 = *(undefined4 *)(param_1 + 100);
    uVar6 = *(undefined4 *)(param_1 + 0x68);
    uVar4 = ft_mem_realloc(uVar10,1,0,uVar5,0,&local_24);
    *(undefined4 *)(iVar7 + 0x10) = uVar4;
    if (local_24 == 0) {
      local_24 = FT_Stream_Seek(uVar6,*(undefined4 *)(iVar7 + 0xc));
      if ((local_24 == 0) &&
         (local_24 = FT_Stream_Read(uVar6,*(undefined4 *)(iVar7 + 0x10),*(undefined2 *)(iVar7 + 8)),
         local_24 == 0)) {
        iVar9 = *(int *)(iVar7 + 0x10);
        uVar5 = (uint)*(ushort *)(iVar7 + 8);
        goto LAB_0001bbfe;
      }
      uVar4 = *(undefined4 *)(iVar7 + 0x10);
    }
    ft_mem_free(uVar10,uVar4);
    uVar5 = 0;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    *(undefined2 *)(iVar7 + 8) = 0;
  }
LAB_0001bbfe:
  uVar1 = *(undefined2 *)(iVar7 + 2);
  uVar2 = *(undefined2 *)(iVar7 + 4);
  uVar3 = *(undefined2 *)(iVar7 + 6);
  *param_3 = *(undefined2 *)(iVar8 + param_2 * 0x14);
  param_3[1] = uVar1;
  param_3[2] = uVar2;
  param_3[3] = uVar3;
  *(int *)(param_3 + 4) = iVar9;
  *(uint *)(param_3 + 6) = uVar5;
  return 0;
}
