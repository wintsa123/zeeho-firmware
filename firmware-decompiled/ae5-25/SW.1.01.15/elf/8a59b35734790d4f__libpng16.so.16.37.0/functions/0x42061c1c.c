// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_42061734、FUN_420617cc、png_get_uint_31、png_set_IHDR，使用字符串 "out of place"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42061c1c
// 地址：0x42061c1c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42061c1c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  byte local_20;
  char local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;

  if ((*(uint *)(param_1 + 0x1bc) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"out of place");
  }
  if (param_3 != 0xd) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"invalid");
  }
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 1;
  FUN_42061734(param_1,auStack_28);
  FUN_420617cc(param_1,0);
  iVar1 = png_get_uint_31(param_1,auStack_28);
  uVar2 = png_get_uint_31(param_1,auStack_24);
  uVar3 = (uint)local_20;
  *(byte *)(param_1 + 0x298) = local_20;
  *(char *)(param_1 + 0x297) = local_1f;
  *(undefined1 *)(param_1 + 0x3c0) = local_1e;
  *(undefined1 *)(param_1 + 0x3a0) = local_1d;
  *(int *)(param_1 + 0x248) = iVar1;
  *(undefined4 *)(param_1 + 0x24c) = uVar2;
  *(undefined1 *)(param_1 + 0x294) = local_1c;
  if (local_1f == '\x04') {
    *(undefined1 *)(param_1 + 0x29b) = 2;
    uVar4 = (uVar3 & 0x7f) << 1;
  }
  else if (local_1f == '\x06') {
    *(undefined1 *)(param_1 + 0x29b) = 4;
    uVar4 = (uVar3 & 0x3f) << 2;
  }
  else if (local_1f == '\x02') {
    *(undefined1 *)(param_1 + 0x29b) = 3;
    uVar4 = uVar3 * 3 & 0xff;
  }
  else {
    *(undefined1 *)(param_1 + 0x29b) = 1;
    uVar4 = uVar3;
  }
  *(char *)(param_1 + 0x29a) = (char)uVar4;
  if (uVar4 < 8) {
    uVar4 = iVar1 * uVar4 + 7 >> 3;
  }
  else {
    uVar4 = iVar1 * (uVar4 >> 3);
  }
  *(uint *)(param_1 + 600) = uVar4;
  png_set_IHDR(param_1,param_2,iVar1,uVar2,uVar3,local_1f,local_1c,local_1e,local_1d);
  return;
}
