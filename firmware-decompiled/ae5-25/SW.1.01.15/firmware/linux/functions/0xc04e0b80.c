// 功能：功能未能确认；FUSE的读取路径（fuse_dev_read），调用 __memzero、fuse_dev_do_read_constprop_0。
// 名称：fuse_dev_read
// 地址：0xc04e0b80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_dev_read(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_3c [2];
  uint *puStack_34;

  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + 0x78);
  if (iVar2 == 0) {
    uVar1 = 0xffffffff;
  }
  else if ((*param_2 & 0xe) == 0) {
    __memzero(auStack_3c,0x2c);
    auStack_3c[0] = 1;
    puStack_34 = param_2;
    uVar1 = fuse_dev_do_read_constprop_0(iVar2,iVar3,auStack_3c,param_2[2]);
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
