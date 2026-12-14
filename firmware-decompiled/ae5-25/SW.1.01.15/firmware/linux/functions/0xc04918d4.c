// 功能：校验并设置 file->f_pos：检查负偏移/FMODE_UNSIGNED_OFFSET 与最大偏移限制，更新位置并在变化时重置预读状态，返回新偏移或错误
// 名称：vfs_setpos
// 地址：0xc04918d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
vfs_setpos(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  if (((param_4 < 0) && (-1 < *(int *)(param_1 + 0x20) << 0x12)) ||
     ((int)((param_6 - param_4) - (uint)(param_5 < param_3)) < 0 !=
      (SBORROW4(param_6,param_4) != SBORROW4(param_6 - param_4,(uint)(param_5 < param_3))))) {
    param_3 = 0xffffffea;
    param_4 = -1;
  }
  else if (*(int *)(param_1 + 0x34) != param_4 || *(uint *)(param_1 + 0x30) != param_3) {
    *(uint *)(param_1 + 0x30) = param_3;
    *(int *)(param_1 + 0x34) = param_4;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  return CONCAT44(param_4,param_3);
}
