// 功能：为需要对齐的 ahash 请求保存副本：分配请求结构并复制输出缓冲、长度、标志和完成回调，供非对齐路径使用。
// 名称：ahash_save_req
// 地址：0xc0508a14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ahash_save_req(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;

  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  uVar2 = 0x2080020;
  if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
    uVar2 = 0x24000c0;
  }
  uVar6 = *(uint *)(iVar5 + 0x1c);
  puVar1 = (undefined4 *)__kmalloc((uVar6 & 0xffffffc0) + *(int *)(iVar5 + -0x40) + 0x40,uVar2);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 8);
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  *(uint *)(param_1 + 0x20) = (int)puVar1 + uVar6 + 0x40 & ~uVar6;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  puVar1[2] = uVar2;
  *(undefined4 **)(param_1 + 0x24) = puVar1;
  *puVar1 = uVar3;
  *(undefined4 *)(param_1 + 8) = param_2;
  puVar1[1] = uVar7;
  *(int *)(param_1 + 0xc) = param_1;
  puVar1[3] = uVar4;
  return 0;
}
