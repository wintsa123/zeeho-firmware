// 功能：注册字符设备号区域：校验参数并查冲突，主设备号为 0 时在 254 以下动态查找可用号，分配区域节点、记录名称并插入哈希链表
// 名称：__register_chrdev_region
// 地址：0xc0494f74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __register_chrdev_region(uint param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;

  piVar4 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (piVar4 == (int *)0x0) {
    return (int *)&DAT_fffffff4;
  }
  mutex_lock(&DAT_c0819820);
  if (param_1 == 0) {
    piVar6 = (int *)&DAT_c0843838;
    param_1 = 0xfe;
    do {
      piVar6 = piVar6 + -1;
      if (*piVar6 == 0) {
        if ((int)param_1 < 0xea) {
          printk(&DAT_c0755934,param_4,param_1);
        }
        goto LAB_c0494fc0;
      }
      param_1 = param_1 - 1;
    } while (param_1 != 0);
    printk(&DAT_c0755934,param_4,0);
LAB_c049507e:
    mutex_unlock(&DAT_c0819820);
    kfree(piVar4);
    return (int *)0xfffffff0;
  }
LAB_c0494fc0:
  piVar4[1] = param_1;
  piVar4[2] = param_2;
  piVar4[3] = param_3;
  strlcpy(piVar4 + 4,param_4,0x40);
  puVar3 = *(undefined4 **)((param_1 % 0xff) * 4 + -0x3f7bcbc4);
  puVar2 = (undefined4 *)((param_1 % 0xff) * 4 + -0x3f7bcbc4);
  do {
    puVar1 = puVar3;
    if ((puVar1 == (undefined4 *)0x0) || (param_1 < (uint)puVar1[1])) goto LAB_c0495054;
    if (puVar1[1] == param_1) {
      uVar7 = puVar1[2];
      if ((param_2 <= uVar7) || (param_2 < puVar1[3] + uVar7)) {
        iVar5 = (puVar1[3] + uVar7) - 1;
        iVar8 = param_3 + param_2 + -1;
        if ((iVar8 <= iVar5 && (int)uVar7 <= iVar8) ||
           (((int)uVar7 <= (int)param_2 && (int)param_2 <= iVar5 ||
            (iVar5 < iVar8 && (int)param_2 < (int)uVar7)))) goto LAB_c049507e;
LAB_c0495054:
        *piVar4 = (int)puVar1;
        *puVar2 = piVar4;
        mutex_unlock(&DAT_c0819820);
        return piVar4;
      }
    }
    puVar3 = (undefined4 *)*puVar1;
    puVar2 = puVar1;
  } while( true );
}
