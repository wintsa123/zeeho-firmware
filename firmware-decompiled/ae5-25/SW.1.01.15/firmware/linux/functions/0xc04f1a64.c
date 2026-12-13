// 功能：功能未能确认；YAFFS的创建路径（yaffs_create_fake_dir），调用 yaffs_new_obj。
// 名称：yaffs_create_fake_dir
// 地址：0xc04f1a64
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_create_fake_dir
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;

  pbVar1 = (byte *)yaffs_new_obj(param_1,param_2,3,param_4,param_4);
  if (pbVar1 != (byte *)0x0) {
    *(undefined4 *)(pbVar1 + 0x34) = param_3;
    *(undefined4 *)(pbVar1 + 8) = param_1;
    pbVar1[0x28] = 0;
    pbVar1[0x29] = 0;
    pbVar1[0x2a] = 0;
    pbVar1[0x2b] = 0;
    *pbVar1 = *pbVar1 & 0xc2 | 8;
  }
  return;
}
