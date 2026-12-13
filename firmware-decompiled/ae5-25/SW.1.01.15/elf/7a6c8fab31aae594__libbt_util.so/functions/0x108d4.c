// 功能：功能未能确认；可见对 logsystem_get_level、BT_GL_Malloc 的调用。
// 名称：dupbd_t
// 地址：0x108d4
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

undefined4 * dupbd_t(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_UTIL_BTADDR]addr NULL");
    }
  }
  else {
    puVar2 = (undefined4 *)BT_GL_Malloc(6);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_1;
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
      return puVar2;
    }
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      printf("[Bt_Stack][BT_UTIL_BTADDR]%s BT_GL_Malloc failed\n","dupbd_t");
      return (undefined4 *)0x0;
    }
  }
  return (undefined4 *)0x0;
}
