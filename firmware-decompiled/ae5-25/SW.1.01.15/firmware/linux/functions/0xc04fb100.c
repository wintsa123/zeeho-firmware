// 功能：seq_file next 回调：用当前 pos 调用 sysvipc_find_ipc 查找下一个 IPC 对象并更新位置。
// 名称：sysvipc_proc_next
// 地址：0xc04fb100
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysvipc_proc_next(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = *(int *)((*(int **)(param_1 + 0x48))[1] + 8) * 0x30 + 4;
  sysvipc_find_ipc(**(int **)(param_1 + 0x48) + iVar1,iVar1,*param_3,param_3[1],param_3);
  return;
}
