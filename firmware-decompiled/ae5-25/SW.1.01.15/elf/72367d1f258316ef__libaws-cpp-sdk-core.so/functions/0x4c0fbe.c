// 功能：释放预共享密钥对象：参数为空直接返回 0；否则先调用 FUN_004c0f3c 清理其内部字段，成功后用 FUN_004f7fdc 释放对象本身，失败返回 -1。
// 名称：s2n_psk_free
// 地址：0x4c0fbe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_psk_free(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;

  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004c0f3c(*param_1);
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      uVar2 = FUN_004f7fdc(param_1,0x80);
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
