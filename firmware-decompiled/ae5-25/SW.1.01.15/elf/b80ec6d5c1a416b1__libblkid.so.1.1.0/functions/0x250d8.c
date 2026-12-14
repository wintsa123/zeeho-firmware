// 功能：内部函数：作为内部辅助例程执行数据处理；调用 blkid_probe_is_wholedisk、FUN_00019e60、__errno_location、memcmp、FUN_000260a4，使用字符串 "NVIDIA"，并访问全局量 DAT_0003c1ac，根据条件分支处理。
// 名称：FUN_000250d8
// 地址：0x250d8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_000250d8(int param_1)

{
  void *__s1;
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;

  uVar4 = *(uint *)(param_1 + 0x10);
  uVar7 = *(uint *)(param_1 + 0x14);
  if (uVar7 != 0 || 0xffff < uVar4) {
    uVar3 = *(uint *)(param_1 + 0x2c) & 0xf000;
    if (uVar3 != 0x8000) {
      uVar8 = blkid_probe_is_wholedisk();
      uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 == 0) {
        return 1;
      }
      uVar4 = *(uint *)(param_1 + 0x10);
      uVar7 = *(uint *)(param_1 + 0x14);
    }
    uVar4 = uVar4 >> 9 | uVar7 << 0x17;
    uVar5 = uVar4 - 2;
    uVar4 = (((uVar7 >> 9) - 1) + (uint)(1 < uVar4)) * 0x200 | uVar5 >> 0x17;
    iVar6 = uVar5 * 0x200;
    __s1 = (void *)FUN_00019e60(param_1,uVar3,iVar6,uVar4,0x12,0);
    if (__s1 == (void *)0x0) {
      piVar2 = __errno_location();
      if (*piVar2 != 0) {
        return -*piVar2;
      }
    }
    else {
      iVar1 = memcmp(__s1,"NVIDIA",6);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_000260a4(param_1,&DAT_0003c1ac,*(undefined2 *)((int)__s1 + 0x10)), iVar1 == 0)
         ) {
        iVar6 = FUN_0001a6ac(param_1,8,iVar6,uVar4,8,__s1);
        return (uint)(iVar6 != 0);
      }
    }
  }
  return 1;
}
