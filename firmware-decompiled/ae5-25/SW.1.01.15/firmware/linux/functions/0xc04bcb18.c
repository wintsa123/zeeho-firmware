// 功能：为 kiocb 注册取消回调：关中断下若 kiocb 尚未加入取消链表（+0x38 为空），则把该链表节点插入 file->f_kiocb_list（file+0x80）头部，并把回调 param_2 写入 kiocb->ki_cancel（+0x24）；已链接时仅更新回调
// 名称：kiocb_set_cancel_fn
// 地址：0xc04bcb18
// 组件：Linux
// 反编译器：Ghidra 12.2

void kiocb_set_cancel_fn(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x20);
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x38) == 0) {
    piVar1 = (int *)(iVar2 + 0x80);
    iVar3 = *piVar1;
    *(int *)(iVar3 + 4) = param_1 + 0x38;
    *(int *)(param_1 + 0x38) = iVar3;
    *(int **)(param_1 + 0x3c) = piVar1;
    *(int *)(iVar2 + 0x80) = param_1 + 0x38;
    *(undefined4 *)(param_1 + 0x24) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}
