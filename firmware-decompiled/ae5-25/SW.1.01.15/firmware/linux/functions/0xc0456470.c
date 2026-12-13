// 功能：功能未能确认；可见对 mmioset、kernfs_setattr 的调用。
// 名称：cgroup_kn_set_ugid
// 地址：0xc0456470
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_kn_set_ugid(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  int iStack_38;
  int iStack_34;

  mmioset(auStack_3c,0,0x34);
  uStack_40 = 6;
  iVar1 = *(int *)(*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 0x308);
  iStack_38 = *(int *)(iVar1 + 0x1c);
  iStack_34 = *(int *)(iVar1 + 0x20);
  if (iStack_38 != 0 || iStack_34 != 0) {
    kernfs_setattr(param_1,&uStack_40);
  }
  return;
}
