// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_0001d9a2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001db32
// 地址：0x1db32
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001db32(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar2 = *(undefined4 **)(param_1 + 0x5c);
  puVar4 = (undefined4 *)0x0;
  while( true ) {
    puVar3 = puVar2;
    if (puVar3 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    iVar1 = strcmp((char *)*puVar3,param_2);
    puVar2 = (undefined4 *)puVar3[3];
    if (iVar1 == 0) break;
    puVar4 = puVar3;
  }
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + 0x5c) = puVar2;
  }
  else {
    puVar4[3] = puVar2;
  }
  FUN_0001d9a2(puVar3);
  return 0;
}
