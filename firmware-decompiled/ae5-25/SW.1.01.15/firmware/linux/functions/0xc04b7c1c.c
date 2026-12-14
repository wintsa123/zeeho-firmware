// 功能：单页 mpage 读取：调用 do_mpage_readpage 为该页构造读 bio（页数 1），若返回 bio 则 mpage_bio_submit 提交，始终返回 0
// 名称：mpage_readpage
// 地址：0xc04b7c1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mpage_readpage(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 auStack_58 [6];
  undefined4 uStack_40;

  uStack_64 = 0;
  auStack_58[0] = 0;
  uStack_40 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  iVar1 = do_mpage_readpage(0,param_1,1,&uStack_60,auStack_58,&uStack_64,param_2,
                            *(uint *)(*(int *)(param_1 + 4) + 0x34) & 0x24000c0);
  if (iVar1 != 0) {
    mpage_bio_submit(0,0,iVar1);
  }
  return 0;
}
