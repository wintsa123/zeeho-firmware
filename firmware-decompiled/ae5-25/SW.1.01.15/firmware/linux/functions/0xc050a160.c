// 功能：MD5 数据更新：累加已处理长度，拷贝并处理当前缓冲余量，凑满 64 字节块后调用 md5_transform 压缩。
// 名称：md5_update
// 地址：0xc050a160
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 md5_update(int param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *__src;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *__dest;
  size_t __n;
  size_t __n_00;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;

  uVar6 = *(uint *)(param_1 + 0x90);
  uVar8 = uVar6 & 0x3f;
  __n_00 = 0x40 - uVar8;
  *(uint *)(param_1 + 0x90) = uVar6 + param_3;
  *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + (uint)CARRY4(uVar6,param_3);
  if (param_3 < __n_00) {
    mmiocpy((void *)(param_1 + 0x50 + uVar8),param_2,param_3);
    return 0;
  }
  __dest = (undefined4 *)(param_1 + 0x50);
  __n = uVar8 + (param_3 - 0x40);
  mmiocpy((void *)((int)__dest + uVar8),param_2,__n_00);
  md5_transform(param_1 + 0x40,__dest);
  __src = (undefined4 *)((int)param_2 + __n_00);
  if (0x3f < __n) {
    puVar7 = (undefined4 *)((__n - 0x40 & 0xffffffc0) + 0x40 + (int)__src);
    do {
      puVar9 = __src + 0x10;
      puVar4 = __dest;
      puVar5 = __src;
      do {
        __src = puVar5 + 4;
        uVar1 = puVar5[1];
        uVar2 = puVar5[2];
        uVar3 = puVar5[3];
        *puVar4 = *puVar5;
        puVar4[1] = uVar1;
        puVar4[2] = uVar2;
        puVar4[3] = uVar3;
        puVar4 = puVar4 + 4;
        puVar5 = __src;
      } while (__src != puVar9);
      md5_transform(param_1 + 0x40,__dest);
    } while (__src != puVar7);
    __n = __n & 0x3f;
    __src = puVar7;
  }
  mmiocpy(__dest,__src,__n);
  return 0;
}
