// 功能：读取 user_arg_ptr。
// 名称：get_user_arg_ptr
// 地址：0xc0495b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_user_arg_ptr(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined1 auStack_84 [128];

  iVar1 = __get_user_4(param_1 + param_2 * 4,
                       *(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 8) + -1);
  uVar2 = extraout_r2;
  if (iVar1 != 0) {
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
