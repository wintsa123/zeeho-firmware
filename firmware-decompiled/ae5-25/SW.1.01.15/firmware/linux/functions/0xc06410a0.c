// 功能：创建通用 tcf 动作对象：按 ops->size 分配并初始化引用计数（+0x24=1）及绑定计数（+0x28），按需分配每 CPU 统计内存，未提供索引时生成新索引，按需通过 gen_new_estimator 建立估算器，最后写入 ops 并初始化动作链表头；失败返回 -ENOMEM。
// 名称：tcf_hash_create
// 地址：0xc06410a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcf_hash_create(int *param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
                   char param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)__kmalloc(*(undefined4 *)(param_5 + 0x1c),0x24080c0);
  iVar3 = *param_1;
  if (piVar1 == (int *)0x0) {
    return -0xc;
  }
  piVar1[9] = 1;
  if (param_6 == 0) {
    if (param_7 == '\0') goto LAB_c06410e0;
LAB_c064114e:
    iVar2 = __alloc_percpu_gfp(0xc,1,0x24000c0);
    piVar1[0x24] = iVar2;
    if (iVar2 == 0) {
      iVar2 = -0xc;
      goto LAB_c0641192;
    }
    iVar2 = __alloc_percpu(0x14,4);
    piVar1[0x25] = iVar2;
    if (iVar2 != 0) goto LAB_c06410e0;
    iVar2 = -0xc;
  }
  else {
    piVar1[10] = 1;
    if (param_7 != '\0') goto LAB_c064114e;
LAB_c06410e0:
    piVar1[6] = 0;
    piVar1[7] = 0;
    if (param_2 == 0) {
      param_2 = tcf_hash_new_index(param_1);
    }
    piVar1[8] = param_2;
    piVar1[0xe] = -30000;
    piVar1[0xf] = 0;
    piVar1[0x10] = -30000;
    piVar1[0x11] = 0;
    piVar1[0x14] = 0;
    piVar1[0x15] = 0;
    if (param_3 == 0) {
LAB_c064112a:
      piVar1[5] = iVar3;
      *param_4 = (int)piVar1;
      *piVar1 = param_5;
      piVar1[3] = (int)(piVar1 + 3);
      piVar1[4] = (int)(piVar1 + 3);
      return 0;
    }
    iVar2 = gen_new_estimator(piVar1 + 0x16,piVar1[0x24],piVar1 + 0x1e,piVar1 + 0x22,0,param_3);
    if (iVar2 == 0) goto LAB_c064112a;
    free_percpu(piVar1[0x25]);
  }
  free_percpu(piVar1[0x24]);
LAB_c0641192:
  kfree(piVar1);
  return iVar2;
}
