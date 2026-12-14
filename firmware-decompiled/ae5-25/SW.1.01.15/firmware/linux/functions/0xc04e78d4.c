// 功能：按 fuse_attr 更新 inode 公共属性：递增属性版本并保存，复制 mode、nlink、uid/gid、size、blocks、时间戳及 rdev，并按文件类型/缓存模式更新缓存相关字段。
// 名称：fuse_change_attributes_common
// 地址：0xc04e78d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_change_attributes_common
               (ushort *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar6 = *(int *)(*(int *)(param_1 + 0xe) + 600);
  uVar3 = *(uint *)(iVar6 + 0x230);
  iVar4 = uVar3 + 1;
  *(int *)(iVar6 + 0x230) = iVar4;
  iVar2 = *(int *)(iVar6 + 0x234) + (uint)(0xfffffffe < uVar3);
  *(int *)(iVar6 + 0x234) = iVar2;
  *(int *)(param_1 + 0xac) = iVar4;
  *(int *)(param_1 + 0xae) = iVar2;
  *(undefined4 *)(param_1 + 0xa0) = param_3;
  *(undefined4 *)(param_1 + 0xa2) = param_4;
  *(uint *)(param_1 + 0x12) = *param_2 ^ param_2[1];
  uVar3 = param_2[0xf];
  uVar5 = *param_1 & 0xfffff000 | uVar3 & 0xfff;
  *param_1 = (ushort)uVar5;
  set_nlink(param_1,param_2[0x10],uVar3 & 0xfff,uVar5,param_4);
  *(uint *)(param_1 + 2) = param_2[0x11];
  *(uint *)(param_1 + 4) = param_2[0x12];
  uVar3 = param_2[5];
  *(uint *)(param_1 + 0x2c) = param_2[4];
  *(uint *)(param_1 + 0x2e) = uVar3;
  uVar1 = *param_1;
  *(uint *)(param_1 + 0x1c) = param_2[6];
  *(uint *)(param_1 + 0x1e) = param_2[0xc];
  if ((-1 < (int)((uint)*(byte *)(iVar6 + 0xb0) << 0x19)) || ((uVar1 & 0xf000) != 0x8000)) {
    *(uint *)(param_1 + 0x20) = param_2[8];
    *(uint *)(param_1 + 0x22) = param_2[0xd];
    *(uint *)(param_1 + 0x24) = param_2[10];
    *(uint *)(param_1 + 0x26) = param_2[0xe];
  }
  if (param_2[0x14] == 0) {
    *(uint *)(param_1 + 0x2a) = (uint)*(byte *)(*(int *)(param_1 + 0xe) + 0xc);
  }
  else {
    *(int *)(param_1 + 0x2a) = 0x1f - LZCOUNT(param_2[0x14]);
  }
  param_1[0xa4] = uVar1;
  if (-1 < (int)((uint)*(byte *)(iVar6 + 0xb4) << 0x1d)) {
    *param_1 = uVar1 & 0xfdff;
  }
  uVar3 = param_2[1];
  *(uint *)(param_1 + 0xa8) = *param_2;
  *(uint *)(param_1 + 0xaa) = uVar3;
  return;
}
