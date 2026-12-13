// 功能：功能未能确认；可见对 blk_start_plug、__blkdev_issue_discard 的调用。
// 名称：blkdev_issue_discard
// 地址：0xc0520470
// 组件：Linux
// 反编译器：Ghidra 12.2

int blkdev_issue_discard
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,uint param_8)

{
  int iVar1;
  int iStack_3c;
  undefined1 auStack_38 [24];

  iStack_3c = 0;
  blk_start_plug(auStack_38);
  iVar1 = __blkdev_issue_discard
                    (param_1,&iStack_3c,param_3,param_4,param_5,param_6,param_7,param_8,&iStack_3c);
  if ((iVar1 == 0) && (iStack_3c != 0)) {
    iVar1 = submit_bio_wait();
    if ((iVar1 == -0x5f) && ((param_8 & 2) == 0)) {
      iVar1 = 0;
    }
    bio_put(iStack_3c);
  }
  blk_finish_plug(auStack_38);
  return iVar1;
}
