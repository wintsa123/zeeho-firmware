// 功能：向 MMIO 区域按目标地址对齐情况重复写入字节，构造周期性字模式并批量填充
// 名称：mmioset
// 地址：0xc052de60
// 组件：Linux
// 反编译器：Ghidra 12.2

void * mmioset(void *__s,int __c,size_t __n)

{
  bool bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint *puVar6;
  undefined1 *puVar7;

  uVar4 = (uint)__s & 3;
  puVar6 = __s;
  if (uVar4 != 0) {
    uVar3 = __n - 4;
    if ((int)__n < 4) goto LAB_c052deca;
    uVar2 = (undefined1)__c;
    puVar5 = __s;
    if (uVar4 < 2) {
      puVar5 = (undefined1 *)((int)__s + 1);
      *(undefined1 *)__s = uVar2;
    }
    puVar7 = puVar5;
    if (uVar4 < 3) {
      puVar7 = puVar5 + 1;
      *puVar5 = uVar2;
    }
    puVar6 = (uint *)(puVar7 + 1);
    *puVar7 = uVar2;
    __n = uVar3 + uVar4;
  }
  uVar4 = __c | __c << 8;
  __c = uVar4 | uVar4 << 0x10;
  uVar4 = __n;
  if (0xf < (int)__n) {
    do {
      __n = uVar4 - 0x40;
      if (0x3f < (int)uVar4) {
        *puVar6 = __c;
        puVar6[1] = __c;
        puVar6[2] = __c;
        puVar6[3] = __c;
        puVar6[4] = __c;
        puVar6[5] = __c;
        puVar6[6] = __c;
        puVar6[7] = __c;
        puVar6[8] = __c;
        puVar6[9] = __c;
        puVar6[10] = __c;
        puVar6[0xb] = __c;
        puVar6[0xc] = __c;
        puVar6[0xd] = __c;
        puVar6[0xe] = __c;
        puVar6[0xf] = __c;
        puVar6 = puVar6 + 0x10;
      }
      bVar1 = 0x3f < (int)uVar4;
      uVar4 = __n;
    } while (__n != 0 && bVar1);
    if (__n == 0) {
      return __s;
    }
    if ((__n & 0x20) != 0) {
      *puVar6 = __c;
      puVar6[1] = __c;
      puVar6[2] = __c;
      puVar6[3] = __c;
      puVar6[4] = __c;
      puVar6[5] = __c;
      puVar6[6] = __c;
      puVar6[7] = __c;
      puVar6 = puVar6 + 8;
    }
    if ((__n & 0x10) != 0) {
      *puVar6 = __c;
      puVar6[1] = __c;
      puVar6[2] = __c;
      puVar6[3] = __c;
      puVar6 = puVar6 + 4;
    }
  }
  if ((__n & 8) != 0) {
    *puVar6 = __c;
    puVar6[1] = __c;
    puVar6 = puVar6 + 2;
  }
  uVar3 = __n;
  if ((__n & 4) != 0) {
    *puVar6 = __c;
    puVar6 = puVar6 + 1;
  }
LAB_c052deca:
  uVar2 = (undefined1)__c;
  if ((uVar3 & 2) != 0) {
    puVar5 = (undefined1 *)((int)puVar6 + 1);
    *(undefined1 *)puVar6 = uVar2;
    puVar6 = (uint *)((int)puVar6 + 2);
    *puVar5 = uVar2;
  }
  if ((uVar3 & 1) != 0) {
    *(undefined1 *)puVar6 = uVar2;
  }
  return __s;
}
