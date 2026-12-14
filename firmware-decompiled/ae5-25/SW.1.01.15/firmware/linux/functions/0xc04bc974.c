// 功能：按 fd 获取 eventfd_ctx 并增加引用：__fdget 取得 file，空返回 -EBADF；f_op 为 eventfd_fops 时调用 eventfd_ctx_get(file->private_data)，否则 -EINVAL；若 fdget 带自动 fput 标志则 fput(file)，返回 ctx 或错误
// 名称：eventfd_ctx_fdget
// 地址：0xc04bc974
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eventfd_ctx_fdget(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = __fdget();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    uVar2 = 0xfffffff7;
  }
  else {
    if (*(undefined **)(uVar3 + 0x14) == &DAT_c06d3af0) {
      uVar2 = eventfd_ctx_get(*(undefined4 *)(uVar3 + 0x78));
    }
    else {
      uVar2 = 0xffffffea;
    }
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar3);
      return uVar2;
    }
  }
  return uVar2;
}
