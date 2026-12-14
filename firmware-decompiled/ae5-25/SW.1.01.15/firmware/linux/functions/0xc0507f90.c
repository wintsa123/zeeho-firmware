// 功能：异步 blkcipher 的 setkey 入口：校验密钥长度与对齐，调用底层 setkey 并在失败或长度非法时设置 ERROR 标志。
// 名称：async_setkey
// 地址：0xc0507f90
// 组件：Linux
// 反编译器：Ghidra 12.2

void async_setkey(char *__key)

{
  int iVar1;
  void *in_r1;
  uint in_r2;
  uint uVar2;
  void *__dest;
  int iVar3;

  iVar3 = *(int *)(__key + 0x20);
  uVar2 = *(uint *)(iVar3 + 0x1c);
  if ((in_r2 < *(uint *)(iVar3 + 0xbc)) || (*(uint *)(iVar3 + 0xc0) < in_r2)) {
    *(uint *)__key = *(uint *)__key | 0x200000;
  }
  else {
    if (((uint)in_r1 & uVar2) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc0507f32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0xac))();
      return;
    }
    iVar1 = __kmalloc(in_r2 + uVar2,0x2080020);
    if (iVar1 != 0) {
      __dest = (void *)(iVar1 + uVar2 & ~uVar2);
      mmiocpy(__dest,in_r1,in_r2);
      (**(code **)(iVar3 + 0xac))(__key,__dest);
      if (in_r2 != 0) {
        __memzero(__dest);
      }
      kfree(iVar1);
    }
  }
  return;
}
