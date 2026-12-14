// 功能：实现 png_set_hIST：设置、写入或发送数据；调用 png_free_data、png_malloc_warn、png_warning，使用字符串 "Insufficient memory for hIST chunk data"，根据条件分支处理，包含循环遍历。
// 名称：png_set_hIST
// 地址：0x221d4
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_hIST(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  if ((ushort)(*(short *)(param_2 + 0x14) - 1U) < 0x100) {
    png_free_data(param_1,param_2,8,0);
    iVar2 = png_malloc_warn(param_1,0x200);
    *(int *)(param_2 + 0xcc) = iVar2;
    if (iVar2 != 0) {
      uVar1 = *(ushort *)(param_2 + 0x14);
      *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 8;
      for (iVar4 = 0; iVar4 < (int)(uint)uVar1; iVar4 = iVar4 + 1) {
        *(undefined2 *)(iVar2 + iVar4 * 2) = *(undefined2 *)(param_3 + iVar4 * 2);
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40;
      return;
    }
    pcVar3 = "Insufficient memory for hIST chunk data";
  }
  else {
    pcVar3 = "Invalid palette size, hIST allocation skipped";
  }
  png_warning(param_1,pcVar3);
  return;
}
