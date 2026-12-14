// 功能：把单段用户缓冲区（地址+长度）封装成 iovec 并导入为 iov_iter：检查长度不超过 0x7ffff000、地址不越界，失败返回 -EFAULT。
// 名称：import_single_range
// 地址：0xc0538d30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 import_single_range(uint param_1,uint param_2,uint param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  undefined1 auStack_90 [128];

  if (0x7fffefff < param_3) {
    param_3 = 0x7ffff000;
  }
  uVar1 = *(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8);
  if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar1) {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    return 0xfffffff2;
  }
  *param_4 = param_2;
  param_4[1] = param_3;
  if (*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8) == 0) {
    param_5[3] = (uint)param_4;
    *param_5 = param_1 | 2;
  }
  else {
    *param_5 = param_1;
    param_5[3] = (uint)param_4;
  }
  param_5[1] = 0;
  param_5[2] = param_3;
  param_5[4] = 1;
  return 0;
}
