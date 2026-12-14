// 功能：解析并释放 binder 事务缓冲区中的对象：遍历 flat_binder_object，按类型处理 binder 引用(0x73622a85)、文件描述符(0x66642a85)、fd 数组等，递减 node 引用并关闭 fd。
// 名称：binder_transaction_buffer_release
// 地址：0xc0610084
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06102ac) */
/* WARNING: Removing unreachable block (ram,0xc0610236) */
/* WARNING: Removing unreachable block (ram,0xc0610286) */
/* WARNING: Removing unreachable block (ram,0xc0610298) */

void binder_transaction_buffer_release(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint *puStack_4c;

  uVar4 = *(uint *)(param_2 + 0x14) >> 3;
  iVar1 = *(int *)(param_2 + 0x1c);
  if (((iVar1 != 0) &&
      (iVar5 = *(int *)(iVar1 + 0x2c) + -1, *(int *)(iVar1 + 0x2c) = iVar5, iVar5 == 0)) &&
     (*(int *)(iVar1 + 0x24) == 0)) {
    binder_dec_node_part_0();
  }
  uVar3 = *(uint *)(param_2 + 0x20);
  iVar1 = param_2 + 0x28;
  puVar7 = (uint *)((uVar3 + 3 & 0xfffffffc) + iVar1);
  if (param_3 == (uint *)0x0) {
    puStack_4c = (uint *)((int)puVar7 + *(int *)(param_2 + 0x24));
  }
  else {
    puStack_4c = param_3;
  }
  if (puStack_4c <= puVar7) {
    return;
  }
  do {
    uVar6 = *puVar7;
    if ((uVar3 - 0x10 < uVar6 || uVar3 < 0x10) || ((uVar6 & 3) != 0)) {
      printk(&DAT_c0781bfc,uVar4,uVar6,0,uVar3);
    }
    else {
      uVar3 = *(uint *)(iVar1 + uVar6);
      iVar5 = iVar1 + uVar6;
      if (uVar3 == 0x73622a85) {
LAB_c06101da:
        uVar6 = *(uint *)(iVar5 + 8);
        for (iVar5 = *(int *)(param_1 + 0xc); iVar5 != 0; iVar5 = *(int *)(iVar5 + 8)) {
          while (*(uint *)(iVar5 + 0x20) <= uVar6) {
            if (uVar6 == *(uint *)(iVar5 + 0x20)) {
              if (iVar5 + -0x10 == 0) goto LAB_c06101f4;
              binder_dec_node(iVar5 + -0x10,uVar3 == 0x73622a85,0);
              goto joined_r0xc0610168;
            }
            iVar5 = *(int *)(iVar5 + 4);
            if (iVar5 == 0) goto LAB_c06101f4;
          }
        }
LAB_c06101f4:
        printk(&DAT_c0781c38,uVar4,uVar6,0);
      }
      else if (uVar3 < 0x73622a86) {
        if (uVar3 == 0x66642a85) {
          if (param_3 != (uint *)0x0) {
            uVar8 = *(undefined4 *)(iVar5 + 8);
            mutex_lock(param_1 + 0x2c);
            if (*(int *)(param_1 + 0x28) != 0) {
              __close_fd(*(int *)(param_1 + 0x28),uVar8);
            }
            mutex_unlock(param_1 + 0x2c);
          }
        }
        else {
LAB_c0610276:
          printk(&DAT_c0781d08,uVar4);
        }
      }
      else {
        if (uVar3 == 0x77622a85) goto LAB_c06101da;
        if ((uVar3 & 0xfbffffff) != 0x73682a85) goto LAB_c0610276;
        iVar2 = binder_get_ref(param_1,*(undefined4 *)(iVar5 + 8),uVar3 == 0x73682a85);
        if (iVar2 == 0) {
          printk(&DAT_c0781c90,uVar4,*(undefined4 *)(iVar5 + 8));
        }
        else {
          binder_dec_ref(iVar2,*(int *)(iVar1 + uVar6) == 0x73682a85);
        }
      }
    }
joined_r0xc0610168:
    if (puStack_4c <= puVar7 + 1) {
      return;
    }
    uVar3 = *(uint *)(param_2 + 0x20);
    puVar7 = puVar7 + 1;
  } while( true );
}
