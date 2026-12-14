// 功能：动态分配缓冲区并初始化 kfifo：把请求 size 向上取整为 2 的幂后用 __kmalloc 分配（0x20 对齐），非法返回 -EINVAL、分配失败返回 -ENOMEM。
// 名称：__kfifo_alloc
// 地址：0xc053b97c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __kfifo_alloc(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = 0x20 - LZCOUNT(param_2 + -1);
  uVar4 = 1 << (uVar3 & 0xff);
  param_1[3] = param_3;
  *param_1 = 0;
  param_1[1] = 0;
  if (uVar4 < 2) {
    param_1[4] = 0;
    uVar1 = 0xffffffea;
    param_1[2] = 0;
  }
  else {
    iVar2 = __kmalloc(param_3 << (uVar3 & 0xff),param_4,param_3,param_4,param_4);
    param_1[4] = iVar2;
    if (iVar2 == 0) {
      param_1[2] = 0;
      return 0xfffffff4;
    }
    uVar1 = 0;
    param_1[2] = uVar4 - 1;
  }
  return uVar1;
}
