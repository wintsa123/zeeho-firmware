// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202d1ec
// 地址：0x4202d1ec
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202d1ec(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)dbus_malloc0(0x18);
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
