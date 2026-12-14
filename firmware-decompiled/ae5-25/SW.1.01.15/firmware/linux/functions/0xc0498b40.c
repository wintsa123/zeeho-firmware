// 功能：非 RCU 模式下处理“..”：若当前处于挂载根则 follow_up 跨到父挂载，否则 path_parent_directory 取父目录；完成后 follow_mount 进入目标目录，并更新 nd->inode。
// 名称：follow_dotdot
// 地址：0xc0498b40
// 组件：Linux
// 反编译器：Ghidra 12.2

int follow_dotdot(undefined4 *param_1)

{
  int iVar1;

  while( true ) {
    if ((param_1[1] == param_1[7]) && ((int *)*param_1 == (int *)param_1[6])) goto LAB_c0498b64;
    if (param_1[1] != *(int *)*param_1) break;
    iVar1 = follow_up();
    if (iVar1 == 0) {
LAB_c0498b64:
      follow_mount(param_1);
      param_1[8] = *(undefined4 *)(param_1[1] + 0x28);
      return 0;
    }
  }
  iVar1 = path_parent_directory(param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  goto LAB_c0498b64;
}
