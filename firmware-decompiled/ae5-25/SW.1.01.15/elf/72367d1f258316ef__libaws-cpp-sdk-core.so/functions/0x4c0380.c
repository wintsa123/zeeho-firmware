// 功能：设置配置对象的协议偏好列表：把配置偏移 +0x18 的字段、参数列表及长度传给 FUN_004bfaf0，经 FUN_004fbab4 判定成功返回 0，否则返回 -1。
// 名称：s2n_config_set_protocol_preferences
// 地址：0x4c0380
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_config_set_protocol_preferences(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;

  uVar2 = FUN_004bfaf0(param_1 + 0x18,param_2,param_3);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
