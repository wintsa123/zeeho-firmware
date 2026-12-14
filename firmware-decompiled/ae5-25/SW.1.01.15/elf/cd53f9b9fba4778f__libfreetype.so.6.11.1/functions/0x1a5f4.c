// 功能：实现 FT_Vector_Rotate：处理相关业务逻辑；调用 FUN_000185bc、FUN_000183dc、FUN_00018370，根据条件分支处理，读写参数对象字段。
// 名称：FT_Vector_Rotate
// 地址：0x1a5f4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Vector_Rotate(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_20;
  int local_1c [2];

  local_20 = *param_1;
  local_1c[0] = param_1[1];
  if ((param_2 != 0) && (local_1c[0] != 0 || local_20 != 0)) {
    uVar1 = FUN_000185bc(&local_20,local_1c);
    FUN_000183dc(&local_20,local_1c,param_2);
    iVar2 = FUN_00018370(local_20);
    iVar3 = FUN_00018370(local_1c[0]);
    if ((int)uVar1 < 1) {
      *param_1 = iVar2 << (-uVar1 & 0xff);
      param_1[1] = iVar3 << (-uVar1 & 0xff);
      return;
    }
    iVar4 = 1 << (uVar1 - 1 & 0xff);
    *param_1 = iVar2 + iVar4 + (iVar2 >> 0x1f) >> (uVar1 & 0xff);
    param_1[1] = iVar4 + iVar3 + (iVar3 >> 0x1f) >> (uVar1 & 0xff);
  }
  return;
}
