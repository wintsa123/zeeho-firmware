// 功能：功能未能确认；YAFFS的处理路径（yaffs_handle_shadowed_obj），调用 yaffs_find_or_create_by_number、yaffs_add_obj_to_dir。
// 名称：yaffs_handle_shadowed_obj
// 地址：0xc04f25fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_handle_shadowed_obj(int param_1,uint param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 *puVar4;
  bool bVar5;

  puVar4 = param_4;
  if (param_3 != 0) {
    uVar3 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
    uVar1 = -uVar3;
    uVar3 = uVar3 & 0xff;
    if (-1 < (int)uVar1) {
      uVar3 = -(uVar1 & 0xff);
    }
    for (puVar4 = *(undefined4 **)(param_1 + uVar3 * 0xc + 0x16c);
        puVar4 != (undefined4 *)(uVar3 * 0xc + 0x16c + param_1); puVar4 = (undefined4 *)*puVar4) {
      if (param_2 == puVar4[9]) {
        pbVar2 = (byte *)((int)puVar4 + -0xb);
        bVar5 = puVar4 != (undefined4 *)&DAT_0000000c;
        puVar4 = (undefined4 *)0x0;
        if (((uint)bVar5 & (*pbVar2 ^ 2) >> 1) != 0) {
          return;
        }
        break;
      }
    }
  }
  pbVar2 = (byte *)yaffs_find_or_create_by_number(param_1,param_2,1,puVar4,param_4);
  if (pbVar2 == (byte *)0x0) {
    return;
  }
  pbVar2[1] = pbVar2[1] | 8;
  yaffs_add_obj_to_dir(*(undefined4 *)(param_1 + 0xdbc),pbVar2);
  pbVar2[0x78] = 0;
  pbVar2[0x79] = 0;
  pbVar2[0x7a] = 0;
  pbVar2[0x7b] = 0;
  pbVar2[0x7c] = 0;
  pbVar2[0x7d] = 0;
  pbVar2[0x7e] = 0;
  pbVar2[0x7f] = 0;
  *pbVar2 = *pbVar2 | 0x80;
  return;
}
