// 功能：实现 dfb_layer_region_enable：初始化、分配或创建对象并建立所需关联；调用 dfb_layer_region_lock、dfb_layer_region_unlock、FUN_00052fec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_layer_region_enable
// 地址：0x532d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_region_enable(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = dfb_layer_region_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  uVar2 = *(uint *)(param_1 + 200);
  if ((uVar2 & 2) != 0) {
    dfb_layer_region_unlock(param_1);
    return 0;
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    iVar1 = FUN_00052fec(param_1);
    if (iVar1 != 0) {
      dfb_layer_region_unlock(param_1);
      return iVar1;
    }
    uVar2 = *(uint *)(param_1 + 200);
  }
  *(uint *)(param_1 + 200) = uVar2 | 2;
  dfb_layer_region_unlock(param_1);
  return 0;
}
