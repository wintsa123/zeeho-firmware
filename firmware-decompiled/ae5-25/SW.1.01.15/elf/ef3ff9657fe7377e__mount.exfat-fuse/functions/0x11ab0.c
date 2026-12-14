// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001235a、CARRY4、FUN_000126dc，使用字符串 "failed to write the next cluster %#x after %#…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00011ab0
// 地址：0x11ab0
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

bool FUN_00011ab0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c [2];

  uVar4 = *(uint *)(param_1[1] + 0x50);
  uVar2 = (uint)*(byte *)(param_1[1] + 0x6c);
  uVar3 = param_2 * 4;
  local_1c[0] = param_3;
  iVar1 = FUN_0001235a(*param_1,local_1c,4,uVar3,(uVar4 << uVar2) + uVar3,
                       (0 << uVar2 | uVar4 << (uVar2 - 0x20 & 0xff) | uVar4 >> (0x20 - uVar2 & 0xff)
                       ) + (uint)CARRY4(uVar4 << uVar2,uVar3));
  if (-1 >= iVar1) {
    FUN_000126dc("failed to write the next cluster %#x after %#x",param_3,param_2);
  }
  return -1 < iVar1;
}
