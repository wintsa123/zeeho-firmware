// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f890、FUN_0001f9ce、png_get_uint_31、png_set_IHDR、png_chunk_error，使用字符串 "invalid"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001fae0
// 地址：0x1fae0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001fae0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  char local_20;
  char local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;

  if ((*(uint *)(param_1 + 0x1bc) & 1) == 0) {
    if (param_3 == 0xd) {
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 1;
      FUN_0001f890(param_1,auStack_28);
      FUN_0001f9ce(param_1,0);
      iVar1 = png_get_uint_31(param_1,auStack_28);
      uVar2 = png_get_uint_31(param_1,auStack_24);
      *(char *)(param_1 + 0x2a0) = local_20;
      *(char *)(param_1 + 0x29f) = local_1f;
      *(undefined1 *)(param_1 + 0x3b4) = local_1d;
      *(undefined1 *)(param_1 + 0x3d4) = local_1e;
      *(int *)(param_1 + 0x248) = iVar1;
      *(undefined4 *)(param_1 + 0x24c) = uVar2;
      *(undefined1 *)(param_1 + 0x29c) = local_1c;
      if (local_1f == '\x04') {
        uVar4 = 2;
      }
      else if (local_1f == '\x06') {
        uVar4 = 4;
      }
      else if (local_1f == '\x02') {
        uVar4 = 3;
      }
      else {
        uVar4 = 1;
      }
      *(undefined1 *)(param_1 + 0x2a3) = uVar4;
      bVar5 = *(char *)(param_1 + 0x2a3) * local_20;
      *(byte *)(param_1 + 0x2a2) = bVar5;
      if (bVar5 < 8) {
        uVar6 = iVar1 * (uint)bVar5 + 7 >> 3;
      }
      else {
        uVar6 = iVar1 * (uint)(bVar5 >> 3);
      }
      *(uint *)(param_1 + 600) = uVar6;
      png_set_IHDR(param_1,param_2,iVar1,uVar2,local_20,local_1f,local_1c,local_1e,local_1d);
      return;
    }
    pcVar3 = "invalid";
  }
  else {
    pcVar3 = "out of place";
  }
                    /* WARNING: Subroutine does not return */
  png_chunk_error(param_1,pcVar3);
}
