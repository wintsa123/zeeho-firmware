// 功能：FUSE 原子打开：带 LOOKUP_OPEN 时先 lookup 复用已有 dentry；O_CREAT 且目录项为负时根据协议能力调用 fuse_create_open 创建并打开，否则走 finish_no_open 路径并返回。
// 名称：fuse_atomic_open
// 地址：0xc04e26f4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * fuse_atomic_open(int param_1,uint *param_2,undefined4 param_3,uint param_4,undefined2 param_5
                       ,uint *param_6)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  puVar1 = (uint *)0x0;
  if ((*param_2 & 0x10000000) != 0) {
    puVar1 = (uint *)fuse_lookup(param_1,param_2,0);
    if ((uint *)0xfffff000 < puVar1) {
      return puVar1;
    }
    if (puVar1 != (uint *)0x0) {
      param_2 = puVar1;
    }
  }
  if (((param_4 & 0x40) != 0) && (param_2[10] == 0)) {
    *param_6 = *param_6 | 1;
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0xb2) << 0x1c)) {
      puVar2 = (uint *)fuse_create_open(param_1,param_2,param_3,param_4,param_5,param_6);
      if (puVar2 != (uint *)0xffffffda) goto LAB_c04e2756;
      *(byte *)(iVar3 + 0xb2) = *(byte *)(iVar3 + 0xb2) | 8;
    }
    puVar2 = (uint *)fuse_mknod(param_1,param_2,param_5,0);
    if (puVar2 != (uint *)0x0) {
LAB_c04e2756:
      dput(puVar1);
      return puVar2;
    }
  }
  puVar1 = (uint *)finish_no_open(param_3,puVar1);
  return puVar1;
}
