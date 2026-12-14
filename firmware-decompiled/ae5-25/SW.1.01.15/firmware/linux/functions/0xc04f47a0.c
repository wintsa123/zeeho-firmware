// 功能：创建对象：检查同名对象不存在后分配新对象（符号链接先复制别名），设置类型、mode、属性、名称并挂入父目录，硬链接建立到目标对象的链接链表，随后写对象头；失败则删除并返回 NULL，成功更新父目录。
// 名称：yaffs_create_obj
// 地址：0xc04f47a0
// 组件：Linux
// 反编译器：Ghidra 12.2

byte * yaffs_create_obj(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,
                       undefined4 param_9)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_2 + 8);
  iVar1 = yaffs_find_by_name(param_2,param_3);
  if (iVar1 != 0) {
    return (byte *)0x0;
  }
  if (param_1 == 2) {
    iVar1 = yaffs_clone_str(param_8);
    if (iVar1 == 0) {
      return (byte *)0x0;
    }
    pbVar2 = (byte *)yaffs_new_obj(uVar3,0xffffffff,2);
    if (pbVar2 == (byte *)0x0) goto LAB_c04f48c8;
    pbVar2[0x28] = 0;
    pbVar2[0x29] = 0;
    pbVar2[0x2a] = 0;
    pbVar2[0x2b] = 0;
    *pbVar2 = *pbVar2 | 0x80;
    pbVar2[100] = 2;
    pbVar2[0x65] = 0;
    pbVar2[0x66] = 0;
    pbVar2[0x67] = 0;
    *(undefined4 *)(pbVar2 + 0x34) = param_4;
    yaffs_attribs_init(pbVar2,param_6,param_5,param_9);
    pbVar2[0x2c] = 0;
    pbVar2[0x2d] = 0;
    pbVar2[0x2e] = 0;
    pbVar2[0x2f] = 0;
    yaffs_set_obj_name(pbVar2,param_3);
    *pbVar2 = *pbVar2 | 0x40;
    yaffs_add_obj_to_dir(param_2,pbVar2);
    uVar3 = *(undefined4 *)(param_2 + 8);
    *(int *)(pbVar2 + 0x68) = iVar1;
    *(undefined4 *)(pbVar2 + 8) = uVar3;
  }
  else {
    pbVar2 = (byte *)yaffs_new_obj(uVar3,0xffffffff,param_1);
    iVar1 = 0;
    if (pbVar2 == (byte *)0x0) {
LAB_c04f48c8:
      kfree(iVar1);
      return (byte *)0x0;
    }
    *pbVar2 = *pbVar2 | 0x80;
    pbVar2[0x28] = 0;
    pbVar2[0x29] = 0;
    pbVar2[0x2a] = 0;
    pbVar2[0x2b] = 0;
    *(int *)(pbVar2 + 100) = param_1;
    *(undefined4 *)(pbVar2 + 0x34) = param_4;
    yaffs_attribs_init(pbVar2,param_6,param_5,param_9);
    pbVar2[0x2c] = 0;
    pbVar2[0x2d] = 0;
    pbVar2[0x2e] = 0;
    pbVar2[0x2f] = 0;
    yaffs_set_obj_name(pbVar2,param_3);
    *pbVar2 = *pbVar2 | 0x40;
    yaffs_add_obj_to_dir(param_2,pbVar2);
    *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(param_2 + 8);
    if (param_1 == 4) {
      *(int *)(pbVar2 + 0x68) = param_7;
      *(undefined4 *)(pbVar2 + 0x6c) = *(undefined4 *)(param_7 + 0x30);
      iVar1 = *(int *)(param_7 + 0x14);
      *(byte **)(iVar1 + 4) = pbVar2 + 0x14;
      *(int *)(pbVar2 + 0x14) = iVar1;
      *(int **)(pbVar2 + 0x18) = (int *)(param_7 + 0x14);
      *(byte **)(param_7 + 0x14) = pbVar2 + 0x14;
    }
  }
  iVar1 = yaffs_update_oh(pbVar2,param_3,0,0,0,0);
  if (iVar1 < 0) {
    yaffs_del_obj(pbVar2);
    return (byte *)0x0;
  }
  yaffs_update_parent(param_2);
  return pbVar2;
}
