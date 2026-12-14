// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016fac、FUN_00013f38，操作全局量 DAT_00030100、DAT_000300fc，读写参数对象字段。
// 名称：FUN_0001413c
// 地址：0x1413c
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001413c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)FUN_00016fac(0x20,0,param_3,param_4,param_4);
  puVar2[3] = param_2;
  puVar2[2] = 1;
  uVar1 = DAT_00030100;
  *puVar2 = DAT_000300fc;
  puVar2[1] = uVar1;
  FUN_00013f38(param_1 + 0xbc,puVar2);
  puVar2[4] = param_3;
  *(undefined1 *)(puVar2 + 7) = 1;
  puVar2[5] = 0;
  return;
}
