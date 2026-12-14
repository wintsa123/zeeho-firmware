// 功能：注册 class：分配 class_private，初始化类接口链表、kset、互斥锁与 kobject 名称，注册 kset 并逐个创建 class_attrs 中的属性文件。
// 名称：__class_register
// 地址：0xc0585f88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __class_register(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;

  iVar2 = kmem_cache_alloc(_DAT_c084249c,0x24080c0,param_3,0xc0842494,param_4);
  if (iVar2 == 0) {
    iVar2 = -0xc;
  }
  else {
    klist_init(iVar2 + 0x4c,0xc0585f81,0xc0585f79);
    *(int *)(iVar2 + 0x34) = iVar2 + 0x34;
    *(int *)(iVar2 + 0x38) = iVar2 + 0x34;
    kset_init(iVar2 + 0x84);
    __mutex_init(iVar2 + 0x3c,"subsys mutex",param_2);
    iVar3 = kobject_set_name(iVar2 + 8,"%s",*param_1);
    if (iVar3 != 0) {
      kfree(iVar2);
      return iVar3;
    }
    if (param_1[4] == 0) {
      param_1[4] = _DAT_c084979c;
    }
    uVar1 = _DAT_c08497c4;
    *(undefined4 **)(iVar2 + 0xb4) = param_1;
    param_1[0xf] = iVar2;
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
    *(undefined **)(iVar2 + 0x1c) = &DAT_c08215fc;
    iVar3 = kset_register(iVar2);
    if (iVar3 != 0) {
      kfree(iVar2);
      return iVar3;
    }
    iVar3 = 0;
    if (param_1 == (undefined4 *)0x0) {
      if ((_DAT_00000008 == (int *)0x0) || (piVar4 = _DAT_00000008, *_DAT_00000008 == 0)) {
        return 0;
      }
    }
    else {
      if (param_1[0xf] != 0) {
        kobject_get(param_1[0xf] + 8);
      }
      piVar4 = (int *)param_1[2];
      iVar2 = 0;
      if (piVar4 == (int *)0x0) goto LAB_c058607c;
      if (*piVar4 == 0) {
        iVar2 = 0;
        goto LAB_c058607c;
      }
    }
    do {
      iVar2 = class_create_file_ns(param_1,piVar4,0);
      if (iVar2 != 0) {
        iVar5 = iVar3 + -1;
        if (-1 < iVar3 + -1) {
          do {
            class_remove_file_ns(param_1,param_1[2] + iVar5 * 0x10,0);
            bVar6 = iVar5 != 0;
            iVar5 = iVar5 + -1;
          } while (bVar6);
        }
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = (int *)(param_1[2] + iVar3 * 0x10);
    } while (*(int *)(param_1[2] + iVar3 * 0x10) != 0);
    if (param_1 != (undefined4 *)0x0) {
LAB_c058607c:
      kobject_put(param_1[0xf] + 8);
      return iVar2;
    }
  }
  return iVar2;
}
