// 功能：实现 cpybd_t：处理相关业务逻辑；调用 logsystem_get_level、puts，使用字符串 "[Bt_Stack][BT_UTIL_BTADDR]src or tgt NULL"，根据条件分支处理，读写参数对象字段。
// 名称：cpybd_t
// 地址：0x10954
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

undefined4 cpybd_t(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;

  if ((param_2 == (undefined4 *)0x0) || (param_1 == (undefined4 *)0x0)) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_UTIL_BTADDR]src or tgt NULL");
    }
    uVar2 = 0xffffffff;
  }
  else {
    *param_1 = *param_2;
    *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 1);
    uVar2 = 0;
  }
  return uVar2;
}
