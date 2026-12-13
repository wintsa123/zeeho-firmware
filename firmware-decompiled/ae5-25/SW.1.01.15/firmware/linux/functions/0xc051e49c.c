// 功能：功能未能确认；块设备的撤销映射路径（blk_rq_unmap_user），调用 __blk_rq_unmap_user、bio_put。
// 名称：blk_rq_unmap_user
// 地址：0xc051e49c
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_rq_unmap_user(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar3 = 0;
  do {
    piVar1 = param_1;
    if ((int)((uint)*(ushort *)(param_1 + 4) << 0x1c) < 0) {
      piVar1 = (int *)param_1[0x11];
    }
    iVar2 = __blk_rq_unmap_user(piVar1);
    piVar1 = (int *)*param_1;
    if (iVar2 != 0 && iVar3 == 0) {
      iVar3 = iVar2;
    }
    bio_put(param_1);
    param_1 = piVar1;
  } while (piVar1 != (int *)0x0);
  return iVar3;
}
