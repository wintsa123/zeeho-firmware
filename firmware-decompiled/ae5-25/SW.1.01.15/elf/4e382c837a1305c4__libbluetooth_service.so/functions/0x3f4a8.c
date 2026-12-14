// 功能：实现 BTPhone_isOutgoing：检查条件或比较数据并返回判断结果；调用 BTPhone_sm_getState，根据条件分支处理，返回处理结果。
// 名称：BTPhone_isOutgoing
// 地址：0x3f4a8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_isOutgoing(btphone_ctrl_t*) */

uint BTPhone_isOutgoing(btphone_ctrl_t *param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (param_1 != (btphone_ctrl_t *)0x0) {
    uVar1 = BTPhone_sm_getState(param_1);
    if (uVar1 < 10) {
      uVar1 = ~(0x284U >> (uVar1 & 0xff)) & 1;
    }
    else {
      uVar1 = 1;
    }
    uVar1 = uVar1 ^ 1;
  }
  return uVar1;
}
