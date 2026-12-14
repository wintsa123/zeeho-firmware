// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_420617cc、png_chunk_benign_error、FUN_42061734、png_set_sBIT，使用字符串 "missing IHDR"，根据条件分支处理，包含循环遍历。
// 名称：FUN_42061f9c
// 地址：0x42061f9c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42061f9c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  byte *pbVar3;
  byte *pbVar2;
  uint uVar4;
  byte bVar5;
  bool bVar6;
  undefined2 local_24;
  byte local_22;
  byte local_21;

  if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 6) != 0) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"out of place");
    return;
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x1e < 0)) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"duplicate");
    return;
  }
  if (*(char *)(param_1 + 0x297) == '\x03') {
    bVar5 = 8;
    uVar4 = 3;
  }
  else {
    uVar4 = (uint)*(byte *)(param_1 + 0x29b);
    bVar5 = *(byte *)(param_1 + 0x298);
  }
  bVar6 = param_3 == 4;
  if (param_3 < 5) {
    bVar6 = uVar4 == param_3;
  }
  if (bVar6) {
    local_24 = CONCAT11(bVar5,bVar5);
    local_22 = bVar5;
    local_21 = bVar5;
    FUN_42061734(param_1,&local_24,uVar4);
    iVar1 = FUN_420617cc(param_1,0);
    if (iVar1 == 0) {
      if (uVar4 != 0) {
        pbVar3 = (byte *)&local_24;
        do {
          pbVar2 = pbVar3 + 1;
          if (*pbVar3 == 0 || bVar5 < *pbVar3) {
            png_chunk_benign_error(param_1,"invalid");
            return;
          }
          pbVar3 = pbVar2;
        } while ((byte *)((int)&local_24 + uVar4) != pbVar2);
      }
      if ((int)((uint)*(byte *)(param_1 + 0x297) << 0x1e) < 0) {
        *(byte *)(param_1 + 0x2ee) = local_22;
        *(undefined2 *)(param_1 + 0x2ec) = local_24;
        *(byte *)(param_1 + 0x2f0) = local_21;
      }
      else {
        *(byte *)(param_1 + 0x2ef) = (byte)local_24;
        *(byte *)(param_1 + 0x2ec) = (byte)local_24;
        *(byte *)(param_1 + 0x2ed) = (byte)local_24;
        *(byte *)(param_1 + 0x2ee) = (byte)local_24;
        *(undefined1 *)(param_1 + 0x2f0) = local_24._1_1_;
      }
      png_set_sBIT(param_1,param_2,param_1 + 0x2ec);
      return;
    }
  }
  else {
    png_chunk_benign_error(param_1,"invalid");
    FUN_420617cc(param_1,param_3);
  }
  return;
}
