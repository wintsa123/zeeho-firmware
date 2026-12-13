// 功能：读取 gendisk。
// 名称：get_gendisk
// 地址：0xc0524c4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int get_gendisk(uint param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_10;

  uStack_10 = param_4;
  if (param_1 >> 0x14 != 0x103) {
    iVar2 = kobj_lookup(_DAT_c0847f2c,param_1,param_2);
    if (iVar2 != 0) {
      iVar2 = iVar2 + -0x70;
    }
    return iVar2;
  }
  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  if ((_DAT_c0847f38 == (uint *)0x0) || ((param_1 & 0xfff00) != *_DAT_c0847f38)) {
    uVar1 = idr_find_slowpath(&DAT_c0847f38,param_1 & 0xfffff);
  }
  else {
    uVar1 = _DAT_c0847f38[(param_1 & 0xff) + 2];
  }
  if (uVar1 != 0) {
    iVar2 = uVar1 - 0x40;
    if (*(int *)(uVar1 + 0x168) != 0) {
      iVar2 = *(int *)(uVar1 + 0x28) + -0x68;
    }
    iVar2 = get_disk(iVar2);
    if (iVar2 != 0) {
      iVar2 = *(int *)(uVar1 + 0x168);
      *param_2 = iVar2;
      if (iVar2 == 0) {
        iVar2 = uVar1 - 0x40;
      }
      else {
        iVar2 = *(int *)(uVar1 + 0x28) + -0x68;
      }
      goto LAB_c0524cd8;
    }
  }
  iVar2 = 0;
LAB_c0524cd8:
  __local_bh_enable_ip(0xc0524cd8,0x200);
  return iVar2;
}
