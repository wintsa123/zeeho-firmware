// 功能：同步执行单条 SCSI CDB：构造块请求、映射缓冲/数据、调用 blk_execute_rq，返回结果并拷回 sense。
// 名称：scsi_execute
// 地址：0xc0598c18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
scsi_execute(int param_1,byte *param_2,int param_3,int param_4,uint param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,uint param_9,uint param_10,undefined4 *param_11)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;

  uVar2 = blk_get_request(*(undefined4 *)(param_1 + 4),param_3 == 1,0x2400000);
  if (0xfffff000 < uVar2) {
    return 0x4000000;
  }
  blk_rq_set_block_pc();
  if ((param_5 == 0) ||
     (iVar3 = blk_rq_map_kern(*(undefined4 *)(param_1 + 4),uVar2,param_4,param_5,0x2400000),
     iVar3 == 0)) {
    bVar1 = (&DAT_c06e3d58)[*param_2 >> 5];
    *(ushort *)(uVar2 + 0xb4) = (ushort)bVar1;
    mmiocpy(*(void **)(uVar2 + 0xb0),param_2,(uint)bVar1);
    *(undefined4 *)(uVar2 + 0xbc) = 0;
    *(uint *)(uVar2 + 0x28) = param_9 | *(uint *)(uVar2 + 0x28) | 0x300000;
    *(uint *)(uVar2 + 0x2c) = param_10 | *(uint *)(uVar2 + 0x2c);
    *(undefined4 *)(uVar2 + 0xc4) = param_6;
    *(undefined4 *)(uVar2 + 0xd8) = param_8;
    *(undefined4 *)(uVar2 + 0xd4) = param_7;
    blk_execute_rq(*(undefined4 *)(uVar2 + 0x18),0,uVar2,1);
    uVar4 = *(uint *)(uVar2 + 0xc0);
    if (uVar4 != 0 && uVar4 <= param_5) {
      __memzero((param_5 - uVar4) + param_4);
    }
    if (param_11 != (undefined4 *)0x0) {
      *param_11 = *(undefined4 *)(uVar2 + 0xc0);
    }
    uVar5 = *(undefined4 *)(uVar2 + 0x9c);
  }
  else {
    uVar5 = 0x4000000;
  }
  blk_put_request(uVar2);
  return uVar5;
}
