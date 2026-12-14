// 功能：获取 FAT inode 属性：generic_fillattr 填充标准属性后修正部分字段。
// 名称：fat_getattr
// 地址：0xc04d9050
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat_getattr(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x28);
  generic_fillattr(iVar2,param_3,param_3,param_4,param_4);
  param_3[0x10] = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x1c) + 600) + 4);
  if (*(char *)(*(int *)(*(int *)(iVar2 + 0x1c) + 600) + 0x74) == '\x02') {
    uVar1 = *(undefined4 *)(iVar2 + -0x24);
    *param_3 = *(undefined4 *)(iVar2 + -0x28);
    param_3[1] = uVar1;
  }
  return 0;
}
