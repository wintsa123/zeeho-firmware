// 功能：向用户缓冲区写出单个字符：__put_user_1 失败返回 -EFAULT，成功递减剩余计数并递增位置。
// 名称：proc_put_char.part.0
// 地址：0xc042260c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_put_char_part_0(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *extraout_r3;
  undefined1 auStack_8c [128];

  iVar1 = __put_user_1(*param_1,*(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 8) + -1,param_3,
                       param_1);
  if (iVar1 == 0) {
    *param_2 = *param_2 + -1;
    *extraout_r3 = *extraout_r3 + 1;
    return 0;
  }
  return 0xfffffff2;
}
