// 功能：实现 is_Sco_Connect_By_addr：初始化、分配或创建对象并建立所需关联；调用 addr_equal、__stack_chk_fail，操作全局量 LAB_00016528，根据条件分支处理，包含循环遍历。
// 名称：is_Sco_Connect_By_addr
// 地址：0x164cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* is_Sco_Connect_By_addr(BTAddr_*) */

void is_Sco_Connect_By_addr(BTAddr_ *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;

  iVar1 = __stack_chk_guard;
  if (0 < bt_paired_devices_num) {
    iVar4 = 1;
    puVar5 = paired_devices;
    do {
      puVar5 = puVar5 + 0x2c8;
      iVar3 = addr_equal(param_1,(BTAddr_ *)puVar5);
      if (iVar3 != 0) {
        uVar2 = paired_devices[iVar4 * 0x2c8 + 0x3c];
        goto LAB_00016528;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x15 && iVar4 <= bt_paired_devices_num);
  }
  uVar2 = 0;
LAB_00016528:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
