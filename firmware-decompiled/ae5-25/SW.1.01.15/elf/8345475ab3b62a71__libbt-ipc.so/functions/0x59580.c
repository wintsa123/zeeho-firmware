// 功能：请求更新指定连接的 LE 连接参数：按句柄定位连接，保存四个参数并将该连接的动作模式设为 3，随后触发状态机；无连接返回 2。
// 名称：lib_gap_update_connection_parameters
// 地址：0x59580
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
lib_gap_update_connection_parameters
          (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 param_5)

{
  int iVar1;

  iVar1 = hci_connection_for_handle();
  if (iVar1 == 0) {
    return 2;
  }
  *(ulonglong *)(iVar1 + 0x32e) = CONCAT26(param_5,CONCAT24(param_4,CONCAT22(param_3,param_2)));
  *(undefined4 *)(iVar1 + 0x328) = 3;
  FUN_00058010();
  return 0;
}
