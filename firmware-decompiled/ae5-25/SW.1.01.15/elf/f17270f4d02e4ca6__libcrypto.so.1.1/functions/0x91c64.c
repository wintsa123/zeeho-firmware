// 功能：实现 BN_bn2mpi：处理相关业务逻辑；调用 BN_num_bits、BN_bn2bin，根据条件分支处理，返回处理结果。
// 名称：BN_bn2mpi
// 地址：0x91c64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_bn2mpi(BIGNUM *a,uchar *to)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = BN_num_bits(a);
  iVar2 = uVar1 + 0xe;
  if (-1 < (int)(uVar1 + 7)) {
    iVar2 = uVar1 + 7;
  }
  if ((int)uVar1 < 1) {
    iVar3 = 0;
  }
  else if ((uVar1 & 7) == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  if (to == (uchar *)0x0) {
    return (iVar2 >> 3) + 4 + iVar3;
  }
  iVar2 = (iVar2 >> 3) + iVar3;
  to[3] = (uchar)iVar2;
  *to = (uchar)((uint)iVar2 >> 0x18);
  to[1] = (uchar)((uint)iVar2 >> 0x10);
  to[2] = (uchar)((uint)iVar2 >> 8);
  if (iVar3 != 0) {
    to[4] = '\0';
  }
  iVar2 = BN_bn2bin(a,to + iVar3 + 4);
  if (a->neg != 0) {
    to[4] = to[4] | 0x80;
  }
  return iVar2 + 4 + iVar3;
}
