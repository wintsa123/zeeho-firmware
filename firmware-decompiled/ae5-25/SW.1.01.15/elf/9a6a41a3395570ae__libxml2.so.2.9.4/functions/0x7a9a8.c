// 功能：实现 xmlNanoFTPCloseConnection：清理、释放相关资源或注销对象；调用 close、select、FUN_0007987c，操作全局量 LAB_0007aa88，根据条件分支处理，包含循环遍历。
// 名称：xmlNanoFTPCloseConnection
// 地址：0x7a9a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNanoFTPCloseConnection(int param_1)

{
  uint uVar1;
  int iVar2;
  int __fd;
  uint uVar3;
  __suseconds_t *p_Var4;
  uint uVar5;
  timeval local_120;
  fd_set local_118;
  fd_set fStack_98;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x9c) == -1) {
    return 0xffffffff;
  }
  close(*(int *)(param_1 + 0xa0));
  p_Var4 = &local_120.tv_usec;
  local_120.tv_sec = 0xf;
  local_120.tv_usec = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  do {
    p_Var4 = p_Var4 + 1;
    *p_Var4 = 0;
  } while (p_Var4 != local_118.fds_bits + 0x1f);
  uVar1 = *(uint *)(param_1 + 0x9c);
  uVar3 = uVar1 & 0x1f;
  uVar5 = uVar1 + 0x1f & (int)uVar1 >> 0x20;
  if (p_Var4 < local_118.fds_bits + 0x1f) {
    uVar5 = uVar1;
  }
  iVar2 = (int)uVar5 >> 5;
  if (-1 < (int)-uVar1) {
    uVar3 = -(-uVar1 & 0x1f);
  }
  uVar3 = 1 << (uVar3 & 0xff);
  local_118.fds_bits[iVar2] = local_118.fds_bits[iVar2] | uVar3;
  do {
    p_Var4 = p_Var4 + 1;
    *p_Var4 = 0;
  } while (fStack_98.fds_bits + 0x1f != p_Var4);
  fStack_98.fds_bits[iVar2] = fStack_98.fds_bits[iVar2] | uVar3;
  iVar2 = select(uVar1 + 1,&local_118,(fd_set *)0x0,&fStack_98,&local_120);
  if (-1 < iVar2) {
    __fd = *(int *)(param_1 + 0x9c);
    if (iVar2 == 0) {
      close(__fd);
      *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
      return 0;
    }
    if (__fd == -1) goto LAB_0007aa88;
    iVar2 = FUN_0007987c(param_1);
    if (iVar2 == 2) {
      return 0;
    }
  }
  __fd = *(int *)(param_1 + 0x9c);
LAB_0007aa88:
  close(__fd);
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  return 0xffffffff;
}
