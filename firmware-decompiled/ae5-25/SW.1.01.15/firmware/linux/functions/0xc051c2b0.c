// 功能：用 bio 初始化请求字段：把 bio 的操作标志、数据长度、bio 链、物理段数和关联块设备复制到请求中，准备后续调度。
// 名称：blk_rq_bio_prep
// 地址：0xc051c2b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_rq_bio_prep(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(param_2 + 0x2c) & 0x1fffffff;
  *(uint *)(param_2 + 0x2c) = uVar2;
  *(uint *)(param_2 + 0x2c) = *(uint *)(param_3 + 0xc) & 0xe0000000 | uVar2;
  iVar3 = *(int *)(param_3 + 0x20);
  if (((param_3 != 0) && (iVar3 != 0)) &&
     (uVar2 = (*(uint *)(param_3 + 0xc) >> 0x1d) - 2, 1 < uVar2)) {
    uVar1 = bio_phys_segments(param_1,param_3,uVar2,iVar3,param_4);
    *(undefined2 *)(param_2 + 0x90) = uVar1;
    iVar3 = *(int *)(param_3 + 0x20);
  }
  *(int *)(param_2 + 0x34) = iVar3;
  *(int *)(param_2 + 0x40) = param_3;
  *(int *)(param_2 + 0x44) = param_3;
  if (*(int *)(param_3 + 4) != 0) {
    *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(*(int *)(param_3 + 4) + 0x48);
  }
  return;
}
