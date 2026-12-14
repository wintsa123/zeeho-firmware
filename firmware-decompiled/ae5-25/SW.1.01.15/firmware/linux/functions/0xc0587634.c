// 功能：创建 devres 资源组：分配组节点、生成组 ID 并加入设备 devres 链表，返回组 ID 供后续按组释放。
// 名称：devres_open_group
// 地址：0xc0587634
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int devres_open_group(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  byte in_Q;
  undefined8 uVar4;

  if (param_3 << 0x1f < 0) {
    uVar4 = __kmalloc(0x20,param_3,param_3,param_3 << 0x1f,param_4);
  }
  else {
    uVar4 = kmem_cache_alloc(_DAT_c08424ac);
  }
  piVar1 = (int *)uVar4;
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    piVar3 = param_2;
    if (param_2 == (int *)0x0) {
      piVar3 = piVar1;
    }
    *piVar1 = (int)piVar1;
    piVar1[2] = -0x3fa78d9f;
    piVar1[1] = (int)piVar1;
    piVar1[6] = (int)piVar3;
    piVar1[5] = -0x3fa785c3;
    piVar1[3] = (int)(piVar1 + 3);
    piVar1[4] = (int)(piVar1 + 3);
    disableIRQinterrupts();
    if (piVar1 != (int *)*piVar1) {
                    /* WARNING: Subroutine does not return */
      devres_free_part_0(piVar1,(int)((ulonglong)uVar4 >> 0x20),
                         (uint)(byte)(((int)param_2 < 0) << 4 | (param_2 == (int *)0x0) << 3 | 4U |
                                     in_Q) << 0x1b);
    }
    piVar3 = *(int **)(param_1 + 0x10c);
    *(int **)(param_1 + 0x10c) = piVar1;
    *piVar1 = param_1 + 0x108;
    piVar1[1] = (int)piVar3;
    *piVar3 = (int)piVar1;
    iVar2 = piVar1[6];
  }
  return iVar2;
}
