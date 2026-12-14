// 功能：实现 dfb_surface_init_palette：初始化、分配或创建对象并建立所需关联；调用 dfb_palette_create、dfb_palette_generate_rgb332_map、dfb_palette_generate_rgb121_map、dfb_surface_set_palette、fusion_ref_down，使用字符串 "Core/Surface: Error creating palette! "，根据条件分支处理，读写参数对象字段。
// 名称：dfb_surface_init_palette
// 地址：0x58938
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_init_palette(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_14;

  iVar1 = dfb_palette_create(param_1,1 << ((*(uint *)(param_2 + 0xd8) & 0xfff) >> 7),&local_14);
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 0xd8) == 0x4011040b) {
      dfb_palette_generate_rgb332_map(local_14);
    }
    else if (*(int *)(param_2 + 0xd8) == 0x4011420c) {
      dfb_palette_generate_rgb121_map(local_14);
    }
    dfb_surface_set_palette(param_2,local_14);
    fusion_ref_down(local_14 + 0x20,0);
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar1,"Core/Surface: Error creating palette!\n");
    return iVar1;
  }
  return iVar1;
}
