// 功能：建立文件租约的异步通知：取 fl->fl_file（+0x3c），调用 fasync_insert_entry(*(*param_2+4), file, &fl->fl_fasync（+0x50）) 注册 fasync 项，失败时把 *param_2 清 0；再调用 __f_setown(file, 当前进程 pid（task+0x224），0) 设置 SIGIO 接收者
// 名称：lease_setup
// 地址：0xc04be9e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void lease_setup(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [128];

  uVar2 = *(undefined4 *)(param_1 + 0x3c);
  iVar1 = fasync_insert_entry(*(undefined4 *)(*param_2 + 4),uVar2,param_1 + 0x50);
  if (iVar1 == 0) {
    *param_2 = 0;
  }
  __f_setown(uVar2,*(undefined4 *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x224)
             ,0);
  return;
}
