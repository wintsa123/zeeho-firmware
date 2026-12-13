// 功能：功能未能确认；检查 param_1[1] 与掩码 0xffff0000 按位与的结果是否为零。
// 名称：ipc64_perm_to_ipc_perm
// 地址：0xc04fb438
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipc64_perm_to_ipc_perm(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;

  *param_2 = *param_1;
  uVar1 = (undefined2)param_1[1];
  if ((param_1[1] & 0xffff0000) != 0) {
    uVar1 = 0xfffe;
  }
  *(undefined2 *)(param_2 + 1) = uVar1;
  uVar1 = (undefined2)param_1[2];
  if ((param_1[2] & 0xffff0000) != 0) {
    uVar1 = 0xfffe;
  }
  *(undefined2 *)((int)param_2 + 6) = uVar1;
  uVar1 = (undefined2)param_1[3];
  if ((param_1[3] & 0xffff0000) != 0) {
    uVar1 = 0xfffe;
  }
  *(undefined2 *)(param_2 + 2) = uVar1;
  uVar1 = (undefined2)param_1[4];
  if ((param_1[4] & 0xffff0000) != 0) {
    uVar1 = 0xfffe;
  }
  *(undefined2 *)((int)param_2 + 10) = uVar1;
  *(undefined2 *)(param_2 + 3) = *(undefined2 *)(param_1 + 5);
  *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(param_1 + 6);
  return;
}
