// 功能：打开 sysvipc proc 文件：调用 __seq_open_private 分配 seq 私有结构，并把 PDE_DATA(inode) 关联的 ipc_ids 存入其中。
// 名称：sysvipc_proc_open
// 地址：0xc04fafcc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sysvipc_proc_open(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uStack_10;

  uStack_10 = param_4;
  puVar1 = (undefined4 *)__seq_open_private(param_2,&PTR_sysvipc_proc_start_1_c06dd304,8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  uVar2 = PDE_DATA(param_1);
  puVar1[1] = uVar2;
  *puVar1 = *(undefined4 *)(*(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x334) + 8);
  return 0;
}
