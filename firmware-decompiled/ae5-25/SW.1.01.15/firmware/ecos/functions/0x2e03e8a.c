// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e07a60、FUN_ram_02e07a92、FUN_ram_02e6869e，使用字符串 "[%s], malloc fail "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e03e8a
// 地址：0x2e03e8a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 * FUN_ram_02e03e8a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = FUN_ram_02e07a60(param_2,param_3);
  puVar2 = (undefined4 *)FUN_ram_02e07a92(uVar1,0x10);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("[%s], malloc fail\n","OpenRMPreParser");
  }
  else {
    *puVar2 = uVar1;
    puVar2[1] = param_1;
    puVar2[2] = puVar2 + 2;
    puVar2[3] = puVar2 + 2;
  }
  return puVar2;
}
