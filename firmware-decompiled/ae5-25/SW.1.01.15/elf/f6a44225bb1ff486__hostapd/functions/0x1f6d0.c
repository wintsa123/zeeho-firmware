// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000342d6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f6d0
// 地址：0x1f6d0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001f6d0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000342d6(0x9a0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *puVar1 = param_1;
    puVar1[0x149] = 0x1f285;
    if (param_2 != 0) {
      puVar1[0x147] = *(undefined4 *)(param_2 + 0x5c);
    }
    puVar1[0x15c] = puVar1 + 0x15c;
    puVar1[0x15b] = 0xffffffff;
    puVar1[0x15d] = puVar1 + 0x15c;
    puVar1[0x241] = 0xffffffff;
    puVar1[0x23e] = puVar1 + 0x23e;
    puVar1[0x23f] = puVar1 + 0x23e;
    puVar1[0x218] = puVar1 + 0x218;
    puVar1[0x219] = puVar1 + 0x218;
  }
  return;
}
