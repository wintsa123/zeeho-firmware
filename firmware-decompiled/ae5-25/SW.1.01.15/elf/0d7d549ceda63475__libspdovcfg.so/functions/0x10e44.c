// 功能：实现 MD5Update：设置、写入或发送数据；调用 CARRY4、memmove、FUN_0001077c，操作全局量 LAB_00010e82，根据条件分支处理，包含循环遍历。
// 名称：MD5Update
// 地址：0x10e44
// 组件：libspdovcfg.so
// 反编译器：Ghidra 12.2

void MD5Update(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  void *__dest;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0x10);
  __dest = (void *)(param_1 + 0x18);
  *(size_t *)(param_1 + 0x10) = param_3 * 8 + uVar1;
  uVar2 = (uVar1 & 0x1ff) >> 3;
  if (CARRY4(param_3 * 8,uVar1)) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(size_t *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  if ((uVar1 & 0x1f8) != 0) {
    uVar1 = 0x40 - uVar2;
    if (param_3 < uVar1) {
      __dest = (void *)((int)__dest + uVar2);
      goto LAB_00010e82;
    }
    memmove((void *)((int)__dest + uVar2),param_2,uVar1);
    param_2 = (void *)((int)param_2 + uVar1);
    FUN_0001077c(param_1,__dest);
    param_3 = (param_3 - 0x40) + uVar2;
  }
  for (uVar1 = param_3; 0x3f < uVar1; uVar1 = uVar1 - 0x40) {
    memmove(__dest,(void *)((int)param_2 + (param_3 - uVar1)),0x40);
    FUN_0001077c(param_1,__dest);
  }
  uVar1 = param_3 >> 6;
  param_3 = uVar1 * -0x40 + param_3;
  param_2 = (void *)((int)param_2 + uVar1 * 0x40);
LAB_00010e82:
  memmove(__dest,param_2,param_3);
  return;
}
