// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003067c
// 地址：0x3067c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003067c(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)FUN_0003059c(0x18);
  if (puVar1 != (uint *)0x0) {
    if (param_1 < 8) {
      param_1 = 8;
    }
    uVar2 = param_1 + 3U & 0xfffffffc;
    *puVar1 = uVar2;
    puVar1[1] = uVar2 << 3;
    *(byte *)(puVar1 + 2) = (byte)puVar1[2] & 0xfe | param_2 != 0;
    puVar1[5] = 0;
  }
  return;
}
