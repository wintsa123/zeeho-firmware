// 功能：功能未能确认；可见对 __udivsi3、printk 的调用。
// 名称：yaffs_rd_chunk_tags_nand
// 地址：0xc04f6290
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_rd_chunk_tags_nand(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_60 [76];

  *(int *)(param_1 + 0xe38) = *(int *)(param_1 + 0xe38) + 1;
  if (param_4 == (undefined1 *)0x0) {
    param_4 = auStack_60;
  }
  uVar2 = (**(code **)(param_1 + 0xa0))(param_1,param_2 - *(int *)(param_1 + 0x100),param_3,param_4)
  ;
  if (1 < *(uint *)(param_4 + 0x10)) {
    iVar3 = __udivsi3(param_2,*(undefined4 *)(param_1 + 0xc));
    if ((iVar3 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < iVar3)) {
      if (DAT_c081a3c0 << 1 < 0) {
        printk(&DAT_c075b090,iVar3);
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04f62fe);
      (*pcVar1)();
    }
    yaffs_handle_chunk_error
              (param_1,*(int *)(param_1 + 0x13c) + (iVar3 - *(int *)(param_1 + 0xf4)) * 8);
  }
  return uVar2;
}
