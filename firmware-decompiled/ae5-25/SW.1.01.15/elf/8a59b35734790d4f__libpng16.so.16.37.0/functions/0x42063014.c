// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_420617cc、png_chunk_benign_error、FUN_42061734、png_set_oFFs，使用字符串 "missing IHDR"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42063014
// 地址：0x42063014
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42063014(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15;
  undefined1 local_14;

  if (-1 < *(int *)(param_1 + 0x1bc) << 0x1f) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if (*(int *)(param_1 + 0x1bc) << 0x1d < 0) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"out of place");
    return;
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x17 < 0)) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"duplicate");
    return;
  }
  if (param_3 != 9) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"invalid");
    return;
  }
  FUN_42061734(param_1,&local_1c);
  iVar1 = FUN_420617cc(param_1,0);
  if (iVar1 == 0) {
    bVar3 = (local_1c & 0x80) != 0;
    uVar2 = (uint)local_1c * 0x1000000 + (uint)local_1b * 0x10000 + (uint)local_19 +
            (uint)local_1a * 0x100;
    if (bVar3) {
      uVar2 = -uVar2;
    }
    if (bVar3) {
      uVar2 = -(uVar2 & 0x7fffffff);
    }
    iVar1 = (uint)local_18 * 0x1000000 + (uint)local_17 * 0x10000 + (uint)local_15 +
            (uint)local_16 * 0x100;
    if ((local_18 & 0x80) != 0) {
      iVar1 = -(-iVar1 & 0x7fffffffU);
    }
    png_set_oFFs(param_1,param_2,uVar2,iVar1,local_14);
  }
  return;
}
