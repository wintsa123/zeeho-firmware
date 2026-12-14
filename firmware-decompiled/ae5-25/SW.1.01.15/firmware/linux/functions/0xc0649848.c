// 功能：注销 generic netlink 家族：按 id 与名称匹配找到家族，清除其组播组上的所有订阅者（netlink_table_grab/__netlink_clear_multicast_users），摘链并等待引用计数归零，随后更新 ctrl 通知并释放 mcast 组名。
// 名称：genl_unregister_family
// 地址：0xc0649848
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 genl_unregister_family(uint *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_34 [20];

  down_write(&DAT_c082fa5c);
  mutex_lock(&DAT_c082f9f8);
  uVar7 = *param_1;
  uVar6 = uVar7 & 0xf;
  piVar4 = *(int **)(&DAT_c084c488 + uVar6 * 8);
  if ((int *)(&DAT_c084c488 + uVar6 * 8) != piVar4) {
    do {
      if ((uVar7 == piVar4[-0x13]) &&
         (iVar2 = strcmp((char *)(piVar4 + -0x11),(char *)(param_1 + 2)), iVar2 == 0)) {
        netlink_table_grab();
        if ((undefined4 **)DAT_c082eba8 != &DAT_c082eba8) {
          uVar6 = param_1[0x11];
          puVar3 = DAT_c082eba8;
          do {
            uVar7 = 0;
            if (uVar6 != 0) {
              do {
                iVar2 = param_1[0x12] + uVar7;
                uVar7 = uVar7 + 1;
                __netlink_clear_multicast_users(puVar3[0x21],iVar2);
                uVar6 = param_1[0x11];
              } while (uVar7 < uVar6);
            }
            puVar3 = (undefined4 *)*puVar3;
          } while ((undefined4 **)puVar3 != &DAT_c082eba8);
        }
        netlink_table_ungrab();
        if (param_1[0x11] != 0) {
          uVar6 = 0;
          do {
            iVar2 = param_1[0x12] + uVar6;
            if (iVar2 != 1) {
              _clear_bit(iVar2,DAT_c082fa6c);
            }
            iVar1 = uVar6 * 0x10;
            uVar6 = uVar6 + 1;
            genl_ctrl_event(8,param_1,param_1[0xf] + iVar1,iVar2);
          } while (uVar6 < param_1[0x11]);
        }
        piVar5 = (int *)piVar4[1];
        iVar2 = *piVar4;
        *(int **)(iVar2 + 4) = piVar5;
        *piVar5 = iVar2;
        *piVar4 = 0x100;
        piVar4[1] = 0x200;
        param_1[0x10] = 0;
        up_write(&DAT_c082fa5c);
        if (_DAT_c084c508 != 0) {
          init_wait_entry(auStack_34,0);
          while( true ) {
            prepare_to_wait_event(&DAT_c082fa94,auStack_34,2);
            if (_DAT_c084c508 == 0) break;
            schedule();
          }
          finish_wait(&DAT_c082fa94,auStack_34);
        }
        mutex_unlock(&DAT_c082f9f8);
        kfree(param_1[0xd]);
        genl_ctrl_event(2,param_1,0);
        return 0;
      }
      piVar4 = (int *)*piVar4;
    } while ((int *)(&DAT_c084c488 + uVar6 * 8) != piVar4);
  }
  mutex_unlock(&DAT_c082f9f8);
  up_write(&DAT_c082fa5c);
  return 0xfffffffe;
}
