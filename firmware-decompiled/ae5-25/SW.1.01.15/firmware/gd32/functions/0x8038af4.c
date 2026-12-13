// 功能：功能未能确认；校验状态编号，构造八字节响应并按条件清除等待计数。调用方含 0x8038b34、0x8039308。
// 名称：FUN_08038af4
// 地址：0x8038af4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08038af4(undefined1 param_1,uint param_2)

{
  undefined4 local_10;
  uint local_c;

  if (param_2 < 8) {
    local_10 = (uint)CONCAT12(1,CONCAT11(param_1,0x11));
    local_c = param_2 & 0xff;
    if (param_2 != 0) {
      _DAT_200003d2 = 0;
      _DAT_200003dc = 0;
    }
    FUN_08038ad0(&local_10,8);
  }
  return;
}
