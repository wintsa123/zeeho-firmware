// 功能：向模式链表添加一个 fb_videomode：先遍历链表用 fb_mode_is_equal 查重，已存在直接返回 0；否则从 kmem_cache 分配链表节点（失败返回 -ENOMEM/-12），把模式结构体的 14 个字（宽高、pixclock、边距、同步长度、sync/flags 等）拷贝到节点+8，并插入链表表头，返回 0。
// 名称：fb_add_videomode
// 地址：0xc054c7c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fb_add_videomode(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar4 = (int *)*param_2;
  while( true ) {
    if (param_2 == piVar4) {
      piVar4 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      if (piVar4 == (int *)0x0) {
        return 0xfffffff4;
      }
      iVar1 = param_1[1];
      iVar2 = param_1[2];
      iVar3 = param_1[3];
      iVar5 = *param_2;
      piVar4[2] = *param_1;
      piVar4[3] = iVar1;
      piVar4[4] = iVar2;
      piVar4[5] = iVar3;
      iVar1 = param_1[5];
      iVar2 = param_1[6];
      iVar3 = param_1[7];
      piVar4[6] = param_1[4];
      piVar4[7] = iVar1;
      piVar4[8] = iVar2;
      piVar4[9] = iVar3;
      iVar1 = param_1[9];
      iVar2 = param_1[10];
      iVar3 = param_1[0xb];
      piVar4[10] = param_1[8];
      piVar4[0xb] = iVar1;
      piVar4[0xc] = iVar2;
      piVar4[0xd] = iVar3;
      iVar1 = param_1[0xd];
      piVar4[0xe] = param_1[0xc];
      piVar4[0xf] = iVar1;
      *(int **)(iVar5 + 4) = piVar4;
      *piVar4 = iVar5;
      piVar4[1] = (int)param_2;
      *param_2 = (int)piVar4;
      return 0;
    }
    iVar1 = fb_mode_is_equal(piVar4 + 2,param_1);
    if (iVar1 != 0) break;
    piVar4 = (int *)*piVar4;
  }
  return 0;
}
