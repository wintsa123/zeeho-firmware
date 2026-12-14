// 功能：实现 bn_mul_add_words：设置、写入或发送数据；调用 CARRY4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：bn_mul_add_words
// 地址：0x1c5144
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong bn_mul_add_words(ulong *rp,ulong *ap,int num,ulong w)

{
  ulonglong uVar1;
  longlong lVar2;
  ulong *puVar3;
  ulong *puVar4;
  uint uVar5;
  ulong uVar6;

  if (num < 1) {
    return 0;
  }
  uVar5 = 0;
  if ((num & 0xfffffffcU) != 0) {
    uVar5 = 0;
    puVar3 = rp;
    puVar4 = ap;
    do {
      ap = puVar4 + 4;
      rp = puVar3 + 4;
      num = num - 4;
      uVar1 = (ulonglong)w * (ulonglong)*puVar4 +
              (ulonglong)CONCAT14(CARRY4(uVar5,*puVar3),uVar5 + *puVar3);
      *puVar3 = (ulong)uVar1;
      uVar1 = (ulonglong)w * (ulonglong)puVar4[1] + (ulonglong)puVar3[1] + (uVar1 >> 0x20);
      puVar3[1] = (ulong)uVar1;
      uVar1 = (ulonglong)w * (ulonglong)puVar4[2] + (ulonglong)puVar3[2] + (uVar1 >> 0x20);
      puVar3[2] = (ulong)uVar1;
      lVar2 = (ulonglong)w * (ulonglong)puVar4[3] + (ulonglong)puVar3[3] + (uVar1 >> 0x20);
      uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
      puVar3[3] = (ulong)lVar2;
      puVar3 = rp;
      puVar4 = ap;
    } while ((num & 0xfffffffcU) != 0);
    if (num == 0) {
      return uVar5;
    }
  }
  lVar2 = (ulonglong)w * (ulonglong)*ap + (ulonglong)CONCAT14(CARRY4(uVar5,*rp),uVar5 + *rp);
  uVar6 = (ulong)((ulonglong)lVar2 >> 0x20);
  *rp = (ulong)lVar2;
  if (num != 1) {
    lVar2 = (ulonglong)w * (ulonglong)ap[1] + (ulonglong)CONCAT14(CARRY4(uVar6,rp[1]),uVar6 + rp[1])
    ;
    uVar6 = (ulong)((ulonglong)lVar2 >> 0x20);
    rp[1] = (ulong)lVar2;
    if (num != 2) {
      lVar2 = (ulonglong)w * (ulonglong)ap[2] +
              (ulonglong)CONCAT14(CARRY4(uVar6,rp[2]),uVar6 + rp[2]);
      uVar6 = (ulong)((ulonglong)lVar2 >> 0x20);
      rp[2] = (ulong)lVar2;
    }
  }
  return uVar6;
}
