// 功能：为 unbound 工作队列分配 pwq：从缓存取对象，按属性查找或初始化 worker_pool（含 idr_alloc），创建初始 worker 并设置引用计数。
// 名称：alloc_unbound_pwq
// 地址：0xc042cc68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * alloc_unbound_pwq(int param_1,int *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;

  uVar7 = (*param_2 + 0xdeadbef3U ^ 0x90430855) + 0xe7bd537e;
  uVar2 = (uVar7 ^ 0xdeadbef3) - (uVar7 >> 7 | uVar7 * 0x2000000);
  uVar6 = (uVar2 ^ 0x90430855) - (uVar2 >> 0x10 | uVar2 * 0x10000);
  uVar7 = (uVar7 ^ uVar6) - (uVar6 >> 0x1c | uVar6 * 0x10);
  uVar2 = (uVar2 ^ uVar7) - (uVar7 >> 0x12 | uVar7 * 0x4000);
  uVar7 = ((uVar6 ^ uVar2) + 0xdeadbef3) - (uVar2 >> 8 | uVar2 * 0x1000000);
  uVar2 = uVar7 >> 0x12 | uVar7 * 0x4000;
  uVar6 = -uVar2;
  uVar5 = ((uint)*(byte *)((int)param_2 + 6) * 0x10000 +
           (uint)*(byte *)((int)param_2 + 7) * 0x1000000 + (uint)*(byte *)(param_2 + 1) +
           (uint)*(byte *)((int)param_2 + 5) * 0x100 + uVar7 ^ uVar6) -
          (uVar6 >> 0x15 | uVar2 * -0x800);
  uVar2 = (uVar7 ^ uVar5) - (uVar5 >> 7 | uVar5 * 0x2000000);
  uVar7 = (uVar6 ^ uVar2) - (uVar2 >> 0x10 | uVar2 * 0x10000);
  uVar6 = (uVar5 ^ uVar7) - (uVar7 >> 0x1c | uVar7 * 0x10);
  uVar2 = (uVar2 ^ uVar6) - (uVar6 >> 0x12 | uVar6 * 0x4000);
  uVar2 = ((uVar7 ^ uVar2) - (uVar2 >> 8 | uVar2 * 0x1000000)) * 0x61c88647 >> 0x1a;
  iVar9 = uVar2 * 4;
  piVar8 = *(int **)(iVar9 + -0x3f7c7c54);
  do {
    if ((piVar8 == (int *)0x0) || (iVar3 = (int)(piVar8 + -0x66), iVar3 == 0)) {
      iVar3 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
      if (iVar3 == 0) {
        return (int *)0x0;
      }
      iVar4 = init_worker_pool();
      if (-1 < iVar4) {
        piVar8 = *(int **)(iVar3 + 0x194);
        *piVar8 = *param_2;
        piVar8[1] = param_2[1];
        *(char *)(piVar8 + 2) = (char)param_2[2];
        *(undefined4 *)(iVar3 + 4) = 0xffffffff;
        *(undefined1 *)(*(int *)(iVar3 + 0x194) + 8) = 0;
        iVar4 = idr_alloc(&DAT_c0838384,iVar3,0,0x7ffffff,0x24000c0);
        if (-1 < iVar4) {
          *(int *)(iVar3 + 8) = iVar4;
          iVar4 = create_worker(iVar3);
          if (iVar4 != 0) {
            iVar4 = *(int *)(iVar9 + -0x3f7c7c54);
            *(int *)(iVar3 + 0x198) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = iVar3 + 0x198;
            }
            *(int *)(uVar2 * 4 + -0x3f7c7c54) = iVar3 + 0x198;
            *(int *)(iVar3 + 0x19c) = iVar9 + -0x3f7c7c54;
LAB_c042cd46:
            piVar8 = (int *)kmem_cache_alloc(_DAT_c08383a0,0x24000c0);
            if (piVar8 == (int *)0x0) {
              put_unbound_pool(iVar3);
              return (int *)0x0;
            }
            if (((uint)piVar8 & 0xff) != 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(2,0xc042ce2c);
              (*pcVar1)();
            }
            __memzero(piVar8,0x100);
            piVar8[0x16] = (int)(piVar8 + 0x16);
            piVar8[0x18] = (int)(piVar8 + 0x18);
            piVar8[0x1a] = (int)(piVar8 + 0x1a);
            piVar8[0x17] = (int)(piVar8 + 0x16);
            piVar8[0x19] = (int)(piVar8 + 0x18);
            piVar8[0x1b] = (int)(piVar8 + 0x1a);
            piVar8[0x1f] = -0x3fbd4b03;
            *piVar8 = iVar3;
            piVar8[1] = param_1;
            piVar8[3] = -1;
            piVar8[4] = 1;
            piVar8[0x1c] = -0x20;
            piVar8[0x1d] = (int)(piVar8 + 0x1d);
            piVar8[0x1e] = (int)(piVar8 + 0x1d);
            return piVar8;
          }
        }
      }
      put_unbound_pool(iVar3);
      return (int *)0x0;
    }
    if ((*(int *)piVar8[-1] == *param_2) && (-1 < (((int *)piVar8[-1])[1] ^ param_2[1]) << 0x1f)) {
      piVar8[2] = piVar8[2] + 1;
      goto LAB_c042cd46;
    }
    piVar8 = (int *)*piVar8;
  } while( true );
}
