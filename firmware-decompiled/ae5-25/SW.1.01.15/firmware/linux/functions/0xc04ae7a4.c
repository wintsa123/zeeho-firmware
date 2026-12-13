// 功能：设置 fs_pwd。
// 名称：set_fs_pwd
// 地址：0xc04ae7a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_fs_pwd(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  int iStack_14;

  path_get(param_2);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  uStack_18 = *(undefined4 *)(param_1 + 0x18);
  iStack_14 = *(int *)(param_1 + 0x1c);
  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0x18) = *param_2;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  if (iStack_14 != 0) {
    path_put(&uStack_18);
  }
  return;
}
