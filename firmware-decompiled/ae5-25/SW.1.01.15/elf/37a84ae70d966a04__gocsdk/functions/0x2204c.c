// 功能：实现 delay_connect_avrcp：初始化、分配或创建对象并建立所需关联；调用 avrcp_get_status、a2dp_get_connection、FUN_00020ef8、avrcp_connect、__stack_chk_fail，操作全局量 DAT_000c0520，根据条件分支处理。
// 名称：delay_connect_avrcp
// 地址：0x2204c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void delay_connect_avrcp(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  DAT_000c0520 = 0;
  iVar2 = avrcp_get_status(param_2);
  if (((iVar2 == 1) && (iVar2 = a2dp_get_connection(param_2), iVar2 != 0xff)) ||
     ((iVar2 = avrcp_get_status(param_2), iVar2 == 1 && (iVar2 = FUN_00020ef8(), iVar2 == 0)))) {
    avrcp_connect(param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_2);
  return;
}
