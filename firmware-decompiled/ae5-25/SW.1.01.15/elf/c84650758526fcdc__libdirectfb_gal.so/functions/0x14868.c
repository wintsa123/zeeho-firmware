// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoSURF_Unlock、gcoSURF_Destroy、gcoSURF_Construct、gcoSURF_Lock、gcoSURF_GetAlignedSize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00014868
// 地址：0x14868
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

int FUN_00014868(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 0x1c8);
  if (iVar1 != 0) {
    if ((*(uint *)(param_1 + 0xf0) <= *(uint *)(param_1 + 0x1d4)) &&
       (*(uint *)(param_1 + 0xfc) <= *(uint *)(param_1 + 0x1dc))) {
      return 0;
    }
    if (*(int *)(param_1 + 0x1d0) != 0) {
      iVar1 = gcoSURF_Unlock();
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = *(int *)(param_1 + 0x1c8);
      *(undefined4 *)(param_1 + 0x1d0) = 0;
    }
    iVar1 = gcoSURF_Destroy(iVar1);
    if (iVar1 < 0) {
      return iVar1;
    }
    *(undefined4 *)(param_1 + 0x1c8) = 0;
  }
  uVar2 = *(uint *)(param_1 + 0xf0);
  if (*(uint *)(param_1 + 0xf0) < *(uint *)(param_1 + 0x1d4)) {
    uVar2 = *(uint *)(param_1 + 0x1d4);
  }
  *(uint *)(param_1 + 0x1d4) = uVar2;
  uVar2 = *(uint *)(param_1 + 0xfc);
  if (*(uint *)(param_1 + 0xfc) < *(uint *)(param_1 + 0x1dc)) {
    uVar2 = *(uint *)(param_1 + 0x1dc);
  }
  *(uint *)(param_1 + 0x1dc) = uVar2;
  iVar1 = gcoSURF_Construct(*(undefined4 *)(param_1 + 0xc));
  if ((iVar1 < 0) ||
     (iVar1 = gcoSURF_Lock(*(undefined4 *)(param_1 + 0x1c8),param_1 + 0x1cc,param_1 + 0x1d0),
     iVar1 < 0)) {
    return iVar1;
  }
  iVar1 = gcoSURF_GetAlignedSize
                    (*(undefined4 *)(param_1 + 0x1c8),param_1 + 0x1d8,param_1 + 0x1e0,
                     param_1 + 0x1e4);
  return iVar1;
}
