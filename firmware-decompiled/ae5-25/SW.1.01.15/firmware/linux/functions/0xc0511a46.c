// 功能：Jitterentropy 访存干扰：按随机化顺序与步长对上下文提供的 0x800 字节内存区进行读写访问，改变缓存/访存时延以增强抖动来源。
// 名称：jent_memaccess
// 地址：0xc0511a46
// 组件：Linux
// 反编译器：Ghidra 12.2

uint jent_memaccess(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  char *pcVar5;
  bool bVar6;
  longlong lVar7;
  uint uStack_20;
  uint uStack_1c;

  lVar7 = jent_loop_shuffle(param_1,7,0);
  if ((param_1 == 0) || (*(int *)(param_1 + 0x34) == 0)) {
    uStack_20 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x40);
    iVar3 = *(int *)(param_1 + 0x3c);
    if (param_4 != 0 || param_3 != 0) {
      lVar7 = CONCAT44(param_4,param_3);
    }
    uStack_20 = 0;
    uStack_1c = 0;
    while( true ) {
      lVar2 = lVar7 + (ulonglong)*(uint *)(param_1 + 0x44);
      uVar1 = (uint)((ulonglong)lVar2 >> 0x20);
      bVar6 = uVar1 <= uStack_1c;
      if (uStack_1c == uVar1) {
        bVar6 = (uint)lVar2 <= uStack_20;
      }
      if (bVar6) break;
      pcVar5 = (char *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x34));
      *pcVar5 = *pcVar5 + '\x01';
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x38) + -1;
      __aeabi_uidivmod(*(undefined4 *)(param_1 + 0x38),iVar3 * iVar4);
      *(undefined4 *)(param_1 + 0x38) = extraout_r1;
      bVar6 = 0xfffffffe < uStack_20;
      uStack_20 = uStack_20 + 1;
      uStack_1c = uStack_1c + bVar6;
    }
  }
  return uStack_20;
}
