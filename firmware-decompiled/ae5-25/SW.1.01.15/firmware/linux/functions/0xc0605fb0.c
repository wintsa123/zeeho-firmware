// 功能：sysfs 的 new_id 写接口：解析 bus/vendor/product 等 ID，分配 hid_device_id 并调用 driver_attach 立即尝试匹配驱动。
// 名称：store_new_id
// 地址：0xc0605fb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int store_new_id(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined2 auStack_28 [2];
  uint uStack_24;
  uint uStack_20;
  ulong auStack_1c [2];

  auStack_1c[0] = 0;
  iVar1 = sscanf(param_2,"%x %x %x %lx",(uint *)auStack_28,&uStack_24,&uStack_20,auStack_1c);
  if (iVar1 < 3) {
    iVar1 = -0x16;
  }
  else {
    piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (piVar2 == (int *)0x0) {
      iVar1 = -0xc;
    }
    else {
      *(undefined2 *)((int)piVar2 + 10) = 0;
      *(undefined2 *)(piVar2 + 2) = auStack_28[0];
      piVar2[3] = uStack_24;
      piVar2[4] = uStack_20;
      piVar2[5] = auStack_1c[0];
      piVar3 = *(int **)(param_1 + -0x40);
      *(int **)(param_1 + -0x40) = piVar2;
      *piVar2 = param_1 + -0x44;
      piVar2[1] = (int)piVar3;
      *piVar3 = (int)piVar2;
      iVar1 = driver_attach(param_1);
      if (iVar1 == 0) {
        iVar1 = param_3;
      }
    }
  }
  return iVar1;
}
