// 功能：实现 BN_bn2lebinpad：处理相关业务逻辑；调用 BN_num_bits、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：BN_bn2lebinpad
// 地址：0x908a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_bn2lebinpad(BIGNUM *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar5;
  uint uVar4;
  undefined1 *__s;

  iVar1 = BN_num_bits(param_1);
  iVar5 = iVar1 + 0xe;
  if (-1 < iVar1 + 7) {
    iVar5 = iVar1 + 7;
  }
  uVar4 = iVar5 >> 3;
  if (param_3 < (int)uVar4) {
    param_3 = -1;
  }
  else {
    __s = (undefined1 *)(param_2 + uVar4);
    if ((int)uVar4 < param_3) {
      memset(__s,0,param_3 - uVar4);
    }
    while (uVar4 != 0) {
      uVar3 = uVar4 - 1;
      uVar4 = uVar4 + 2 & (int)uVar3 >> 0x20;
      if (uVar3 < 0xfffffffd) {
        uVar4 = uVar3;
      }
      uVar2 = uVar3 & 3;
      if (-1 < (int)-uVar3) {
        uVar2 = -(-uVar3 & 3);
      }
      __s = __s + -1;
      *__s = (char)(param_1->d[(int)uVar4 >> 2] >> ((uVar2 & 0x1f) << 3));
      uVar4 = uVar3;
    }
  }
  return param_3;
}
