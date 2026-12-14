// 功能：对 address_space 的指定范围发起回写：获取 bdi，若 mapping 有待回写 tag 则 do_writepages 并返回错误。
// 名称：__filemap_fdatawrite_range
// 地址：0xc0462d8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__filemap_fdatawrite_range
          (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_20 = param_5;
  uStack_1c = param_6;
  uStack_18 = param_7;
  uStack_14 = 0;
  uStack_30 = 0x7fffffff;
  uStack_2c = 0;
  uStack_28 = param_3;
  uStack_24 = param_4;
  if (*param_1 == 0) {
    puVar1 = &DAT_c0818a00;
  }
  else {
    iVar3 = *(int *)(*param_1 + 0x1c);
    if (iVar3 == DAT_c08009fc) {
      I_BDEV();
      puVar1 = (undefined *)blk_get_backing_dev_info();
    }
    else {
      puVar1 = *(undefined **)(iVar3 + 0x70);
    }
  }
  if (((*(uint *)(puVar1 + 0xc) & 2) == 0) && (iVar3 = mapping_tagged(param_1), iVar3 != 0)) {
    uVar2 = do_writepages(param_1,&uStack_30);
    return uVar2;
  }
  return 0;
}
