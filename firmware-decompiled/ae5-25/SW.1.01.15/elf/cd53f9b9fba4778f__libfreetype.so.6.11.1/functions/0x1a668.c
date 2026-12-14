// 功能：实现 FT_Vector_Length：检查条件或比较数据并返回判断结果；调用 FUN_000185bc、FUN_00018470、FUN_00018370，根据条件分支处理，返回处理结果。
// 名称：FT_Vector_Length
// 地址：0x1a668
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Vector_Length(int *param_1)

{
  uint uVar1;
  int iVar2;
  int local_18;
  int local_14 [2];

  local_18 = *param_1;
  local_14[0] = param_1[1];
  if (local_18 == 0) {
    if (local_14[0] < 0) {
      local_14[0] = -local_14[0];
    }
    return local_14[0];
  }
  if (local_14[0] == 0) {
    if (local_18 < 0) {
      local_18 = -local_18;
    }
    return local_18;
  }
  uVar1 = FUN_000185bc(&local_18,local_14);
  FUN_00018470(&local_18,local_14);
  iVar2 = FUN_00018370(local_18);
  if ((int)uVar1 < 1) {
    iVar2 = iVar2 << (-uVar1 & 0xff);
  }
  else {
    iVar2 = iVar2 + (1 << (uVar1 - 1 & 0xff)) >> (uVar1 & 0xff);
  }
  return iVar2;
}
