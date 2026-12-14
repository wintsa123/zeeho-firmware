// 功能：实现 is_in_pairlist：检查条件或比较数据并返回判断结果；调用 addr_equal、__stack_chk_fail，操作全局量 LAB_00016638，根据条件分支处理，包含循环遍历。
// 名称：is_in_pairlist
// 地址：0x165e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* is_in_pairlist(BTAddr_*) */

void is_in_pairlist(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  iVar1 = __stack_chk_guard;
  if (0 < bt_paired_devices_num) {
    iVar3 = 1;
    puVar4 = paired_devices;
    do {
      puVar4 = puVar4 + 0x2c8;
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar4);
      if (iVar2 != 0) goto LAB_00016638;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x15 && iVar3 <= bt_paired_devices_num);
  }
  iVar3 = -1;
LAB_00016638:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
