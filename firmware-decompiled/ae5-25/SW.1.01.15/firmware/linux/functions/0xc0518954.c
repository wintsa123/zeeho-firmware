// 功能：功能未能确认；可见对 bvec_free_part_0、bio_clone_blkcg_association 的调用。
// 名称：__bio_clone_fast
// 地址：0xc0518954
// 组件：Linux
// 反编译器：Ghidra 12.2

void __bio_clone_fast(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined4 uVar4;

  if (*(int *)(param_1 + 0x5c) == 0) {
    uVar3 = *(ushort *)(param_1 + 0x10);
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0x10);
    if (uVar3 >> 0xc != 0) {
                    /* WARNING: Subroutine does not return */
      bvec_free_part_0();
    }
  }
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(ushort *)(param_1 + 0x10) = uVar3 | 4;
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  uVar2 = *(undefined4 *)(param_2 + 0x20);
  uVar4 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  uVar1 = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  bio_clone_blkcg_association(param_1,param_2,uVar2,param_4);
  return;
}
