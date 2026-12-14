// 功能：实现 xdrrec_endofrecord：处理相关业务逻辑；调用 FUN_41e20a80，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xdrrec_endofrecord
// 地址：0x41e20d74
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdrrec_endofrecord(XDR *__xdrs,bool_t __sendnow)

{
  bool_t bVar1;
  int iVar2;
  uint uVar3;
  caddr_t pcVar4;

  pcVar4 = __xdrs->x_private;
  if ((__sendnow == 0) && (*(int *)(pcVar4 + 0x1c) == 0)) {
    iVar2 = *(int *)(pcVar4 + 0x10);
    if (iVar2 + 4U < *(uint *)(pcVar4 + 0x14)) {
      uVar3 = (iVar2 - (int)*(uint **)(pcVar4 + 0x18)) - 4;
      **(uint **)(pcVar4 + 0x18) =
           uVar3 * 0x1000000 | ((uVar3 & 0xff00) >> 8) << 0x10 | ((uVar3 & 0xff0000) >> 0x10) << 8 |
           (uVar3 | 0x80000000) >> 0x18;
      *(uint *)(pcVar4 + 0x10) = iVar2 + 4U;
      *(int *)(pcVar4 + 0x18) = iVar2;
      return 1;
    }
  }
  pcVar4[0x1c] = '\0';
  pcVar4[0x1d] = '\0';
  pcVar4[0x1e] = '\0';
  pcVar4[0x1f] = '\0';
  bVar1 = FUN_41e20a80(pcVar4,1);
  return bVar1;
}
