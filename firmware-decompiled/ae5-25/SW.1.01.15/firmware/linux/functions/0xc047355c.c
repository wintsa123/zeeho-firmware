// 功能：shmem 写开始：校验 seals 与文件大小，调用 shmem_getpage_gfp 锁定并返回页。
// 名称：shmem_write_begin
// 地址：0xc047355c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
shmem_write_begin(undefined4 param_1,int *param_2,uint param_3,int param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  iVar1 = *param_2;
  uVar3 = *(uint *)(iVar1 + -0x28);
  if (uVar3 != 0) {
    if ((uVar3 & 8) != 0) {
      return 0xffffffff;
    }
    if ((int)(uVar3 << 0x1d) < 0) {
      iVar5 = *(int *)(iVar1 + 0x34);
      iVar4 = param_4 + (uint)CARRY4(param_3,param_5);
      bVar6 = *(uint *)(iVar1 + 0x30) < param_3 + param_5;
      if ((int)((iVar5 - iVar4) - (uint)bVar6) < 0 !=
          (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar6))) {
        return 0xffffffff;
      }
    }
  }
  param_6 = 0;
  uVar2 = shmem_getpage_gfp_constprop_0(iVar1,param_3 >> 0xc | param_4 << 0x14,param_7,4);
  return uVar2;
}
