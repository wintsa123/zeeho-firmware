// 功能：取消已排队但未执行的 work：调用 try_to_grab_pending 尝试摘除，成功后清理 pool/pending 标志，返回取消结果。
// 名称：__cancel_work
// 地址：0xc042be24
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __cancel_work(uint *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_14 [4];

  do {
    iVar1 = try_to_grab_pending(param_1,param_2,auStack_14);
  } while (iVar1 == -0xb);
  if (iVar1 < 0) {
    return false;
  }
  uVar2 = *param_1;
  if ((int)(uVar2 << 0x1d) < 0) {
    uVar2 = *(uint *)(*(int *)(uVar2 & 0xffffff00) + 8);
  }
  else {
    uVar2 = uVar2 >> 5;
  }
  set_work_pool_and_clear_pending(param_1,uVar2);
  return iVar1 != 0;
}
