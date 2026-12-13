// 功能：功能未能确认；可见对 aws_hpack_get_header_size、VectorUnsignedToFloat 的调用。
// 名称：aws_hpack_insert_header
// 地址：0x45164c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hpack_insert_header(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  undefined1 auStack_34 [16];
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  uint local_14;

  if (param_1[8] == 0) {
    return 0;
  }
  local_14 = aws_hpack_get_header_size(param_2);
  if ((local_14 <= (uint)param_1[8]) &&
     (iVar1 = FUN_0045136c(param_1,param_1[8] - local_14), iVar1 == 0)) {
    if (param_1[5] == param_1[4]) {
      if (param_1[4] == 0) {
        local_18 = 0x200;
      }
      else {
        fVar4 = (float)VectorUnsignedToFloat(param_1[4],(byte)(in_fpscr >> 0x16) & 3);
        local_18 = (uint)(0.0 < fVar4 * 1.5) * (int)(fVar4 * 1.5);
      }
      iVar1 = FUN_004514c4(param_1,local_18);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
    }
    if (param_1[6] == 0) {
      param_1[6] = param_1[4] + -1;
    }
    else {
      param_1[6] = param_1[6] + -1;
    }
    param_1[5] = param_1[5] + 1;
    param_1[7] = param_1[7] + local_14;
    local_1c = (int *)FUN_0045118c(param_1,0);
    local_20 = param_2[2] + *param_2;
    if (local_20 == 0) {
      iVar1 = param_2[1];
      iVar2 = param_2[2];
      iVar3 = param_2[3];
      *local_1c = *param_2;
      local_1c[1] = iVar1;
      local_1c[2] = iVar2;
      local_1c[3] = iVar3;
      local_1c[4] = param_2[4];
      local_1c[1] = 0;
      local_1c[3] = 0;
    }
    else {
      local_24 = aws_mem_acquire(*param_1,local_20);
      if (local_24 == 0) {
        return 0xffffffff;
      }
      aws_byte_buf_from_empty_array(auStack_34,local_24,local_20);
      iVar1 = param_2[1];
      iVar2 = param_2[2];
      iVar3 = param_2[3];
      *local_1c = *param_2;
      local_1c[1] = iVar1;
      local_1c[2] = iVar2;
      local_1c[3] = iVar3;
      local_1c[4] = param_2[4];
      aws_byte_buf_append_and_update(auStack_34,local_1c);
      aws_byte_buf_append_and_update(auStack_34,local_1c + 2);
    }
    iVar1 = aws_hash_table_put(param_1 + 9,local_1c,param_1[6],0);
    if ((iVar1 == 0) && (iVar1 = aws_hash_table_put(param_1 + 10,local_1c,param_1[6],0), iVar1 == 0)
       ) {
      return 0;
    }
  }
  return 0xffffffff;
}
