// 功能：实现 dfb_surface_pools_prealloc：处理相关业务逻辑；操作全局量 DAT_000c0d18、DAT_000c0d1c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_surface_pools_prealloc
// 地址：0x5b164
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_pools_prealloc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;

  if (*param_1 << 0x1f < 0) {
    if ((param_1[1] & 2U) == 0) {
      uVar5 = 0x400;
    }
    else {
      uVar5 = 0x500;
    }
    if (param_1[1] << 0x1d < 0) {
      uVar5 = uVar5 | 0x200;
    }
  }
  else {
    uVar5 = 0x400;
  }
  if (0 < DAT_000c0d18) {
    iVar2 = 0;
    piVar4 = &DAT_000c0d1c;
    do {
      iVar2 = iVar2 + 1;
      iVar3 = (&DAT_000c0cd8)[*piVar4];
      if ((uVar5 & ~*(uint *)(iVar3 + 0x88)) == 0) {
        if ((*(code **)(*(int *)(&DAT_000c0cf8 + *(int *)(iVar3 + 0x20) * 4) + 0x40) != (code *)0x0)
           && (iVar1 = (**(code **)(*(int *)(&DAT_000c0cf8 + *(int *)(iVar3 + 0x20) * 4) + 0x40))
                                 (iVar3,*(undefined4 *)(iVar3 + 0xcc),
                                  *(undefined4 *)(&DAT_000c0cb8 + *(int *)(iVar3 + 0x20) * 4),
                                  param_1,param_2), iVar1 == 0)) {
          *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(iVar3 + 0x20);
          return 0;
        }
      }
      piVar4 = piVar4 + 1;
    } while (iVar2 < DAT_000c0d18);
  }
  return 0x192fa3ad;
}
