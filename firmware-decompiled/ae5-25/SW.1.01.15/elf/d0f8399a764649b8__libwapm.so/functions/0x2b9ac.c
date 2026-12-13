// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：WebRtcAec_get_echo_status
// 地址：0x2b9ac
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_get_echo_status(int param_1,undefined2 *param_2)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    if (param_2 == (undefined2 *)0x0) {
      uVar1 = 0x2ee3;
    }
    else {
      if (*(short *)(param_1 + 0x24) == 0x2a) {
        *param_2 = *(undefined2 *)(*(int *)(param_1 + 0x60) + 0x5ca6);
        return 0;
      }
      uVar1 = 0x2ee2;
    }
    *(undefined4 *)(param_1 + 0x5c) = uVar1;
  }
  return 0xffffffff;
}
