// 功能：shash setkey：校验密钥对齐，必要时分配对齐缓冲拷贝密钥后调用底层 setkey，结束后清零并释放。
// 名称：crypto_shash_setkey
// 地址：0xc0508fa8
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_shash_setkey(int param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *__dest;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x60);
  uVar3 = *(uint *)(iVar4 + 0x1c);
  if (((uint)param_2 & uVar3) == 0) {
    iVar1 = (**(code **)(iVar4 + -100))();
  }
  else {
    iVar2 = __kmalloc((uVar3 & 0xffffffc0) + param_3,0x2080020,param_3,param_4,param_4);
    if (iVar2 == 0) {
      iVar1 = -0xc;
      goto LAB_c0509014;
    }
    __dest = (void *)(iVar2 + uVar3 & ~uVar3);
    mmiocpy(__dest,param_2,param_3);
    iVar1 = (**(code **)(iVar4 + -100))(param_1,__dest,param_3);
    kzfree(iVar2);
  }
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffffe;
    return 0;
  }
LAB_c0509014:
  if ((*(int *)(iVar4 + -100) != -0x3faf71af) && (-1 < *(int *)(iVar4 + 0x10) << 0x11)) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 1;
  }
  return iVar1;
}
