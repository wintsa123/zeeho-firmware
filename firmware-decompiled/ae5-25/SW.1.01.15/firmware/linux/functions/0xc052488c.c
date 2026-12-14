// 功能：磁盘序列迭代器取下一项：使用 class_dev_iter_next 获取下一个块设备。
// 名称：disk_seqf_next
// 地址：0xc052488c
// 组件：Linux
// 反编译器：Ghidra 12.2

int disk_seqf_next(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_3;
  *param_3 = uVar2 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
  iVar1 = class_dev_iter_next(*(undefined4 *)(param_1 + 0x48));
  if (iVar1 != 0) {
    iVar1 = iVar1 + -0x68;
  }
  return iVar1;
}
