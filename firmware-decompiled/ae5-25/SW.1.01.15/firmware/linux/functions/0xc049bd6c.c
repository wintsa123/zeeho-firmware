// 功能：从用户空间复制路径名：getname_flags 分配 filename、处理空串与长度上限、strncpy_from_user 拷贝，失败时释放并返回错误；处理 audit 路径名记录。
// 名称：getname_flags
// 地址：0xc049bd6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * getname_flags(int param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar1 = (int *)kmem_cache_alloc(DAT_c08009b8,0x24000c0);
  if (piVar1 == (int *)0x0) {
    return (int *)&DAT_fffffff4;
  }
  *piVar1 = (int)(piVar1 + 4);
  piVar2 = (int *)strncpy_from_user(piVar1 + 4,param_1,0xff0);
  if ((int)piVar2 < 0) {
    kmem_cache_free(DAT_c08009b8,piVar1);
    return piVar2;
  }
  piVar3 = piVar1;
  if (piVar2 == (int *)0xff0) {
    piVar3 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (piVar3 == (int *)0x0) {
      kmem_cache_free(DAT_c08009b8,piVar1);
      return (int *)&DAT_fffffff4;
    }
    *piVar3 = (int)piVar1;
    piVar2 = (int *)strncpy_from_user(piVar1,param_1,0x1000);
    if ((int)piVar2 < 0) {
      kmem_cache_free(DAT_c08009b8,piVar1);
      kfree(piVar3);
      return piVar2;
    }
    if (piVar2 == (int *)0x1000) {
      kmem_cache_free(DAT_c08009b8,piVar1);
      kfree(piVar3);
      return (int *)0xffffffdc;
    }
  }
  piVar3[3] = 1;
  if (piVar2 == (int *)0x0) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 1;
    }
    if ((param_2 & 0x4000) == 0) {
      putname(piVar3);
      return (int *)0xfffffffe;
    }
  }
  piVar3[1] = param_1;
  piVar3[2] = 0;
  return piVar3;
}
