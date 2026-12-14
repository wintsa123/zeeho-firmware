// 功能：初始化 simple_transaction：写入长度须小于 0xffc 否则返回 -EFBIG(-0x1b)；get_zeroed_page 分配一页（前 4 字节存长度），若 file->private_data 已存在则释放新页并返回 -EBUSY(-0x10)；保存页指针后从用户拷贝 param_3 字节到 page+4，拷贝失败补零并返回 -EFAULT(-0xe)，成功返回数据区指针。
// 名称：simple_transaction_get
// 地址：0xc04aaaac
// 组件：Linux
// 反编译器：Ghidra 12.2

int simple_transaction_get(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_18;

  if (param_3 < 0xffc) {
    uStack_18 = param_4;
    iVar4 = get_zeroed_page(0x24000c0);
    if (iVar4 == 0) {
      return -0xc;
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      free_pages(iVar4,0);
      return -0x10;
    }
    *(int *)(param_1 + 0x78) = iVar4;
    iVar4 = iVar4 + 4;
    uVar3 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    uVar1 = param_3;
    if (uVar3 == 0) {
      uVar1 = arm_copy_from_user(iVar4,param_2,param_3);
    }
    if (uVar1 != 0) {
      iVar2 = iVar4 + (param_3 - uVar1);
      iVar4 = -0xe;
      __memzero(iVar2,uVar1);
    }
  }
  else {
    iVar4 = -0x1b;
  }
  return iVar4;
}
