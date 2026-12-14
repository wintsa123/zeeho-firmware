// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00053d28
// 地址：0x53d28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_00053d28(int param_1,void *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x14);
  while( true ) {
    if (puVar2 == (undefined4 *)(param_1 + 0x14)) {
      return (undefined4 *)0x0;
    }
    iVar1 = memcmp(puVar2 + 0x6d,param_2,6);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2;
}
