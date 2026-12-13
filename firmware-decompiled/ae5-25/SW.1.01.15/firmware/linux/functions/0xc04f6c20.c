// 功能：功能未能确认；可见对 printk、yaffs_tags_marshall_read 的调用。
// 名称：yaffs_tags_marshall_query_block
// 地址：0xc04f6c20
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_tags_marshall_query_block(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int aiStack_68 [8];
  undefined4 uStack_48;

  if (DAT_c081a3c0 << 0x11 < 0) {
    printk(&DAT_c075c970);
  }
  iVar1 = (**(code **)(param_1 + 0x90))(param_1,param_2);
  if (iVar1 == 0) {
    if (DAT_c081a3c0 << 0x11 < 0) {
      printk(&DAT_c075c9a0);
    }
    *param_3 = 9;
    *param_4 = 0;
  }
  else {
    yaffs_tags_marshall_read(param_1,*(int *)(param_1 + 0xc) * param_2,0,aiStack_68);
    if (aiStack_68[0] == 0) {
      *param_4 = 0;
      *param_3 = 3;
    }
    else {
      *param_4 = uStack_48;
      *param_3 = 2;
    }
  }
  if (DAT_c081a3c0 << 0x11 < 0) {
    printk(&DAT_c075c9b8,*param_4,*param_3);
  }
  return iVar1;
}
