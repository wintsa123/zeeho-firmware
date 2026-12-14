// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00016bec、memcpy、FUN_0001702a、strdup，操作全局量 PTR_s_ctrl_interface_00018fb6_3_00020284，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014b48
// 地址：0x14b48
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

int FUN_00014b48(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_17c [90];

  iVar1 = FUN_00016bec();
  memcpy(auStack_17c,&PTR_s_ctrl_interface_00018fb6_3_00020284,0x164);
  if ((iVar1 == 1) && (iVar1 = FUN_0001702a(0x168), iVar1 != 0)) {
    puVar4 = (undefined4 *)(iVar1 + -4);
    puVar3 = auStack_17c;
    do {
      pcVar2 = strdup((char *)*puVar3);
      puVar4 = puVar4 + 1;
      *puVar4 = pcVar2;
      if (pcVar2 == (char *)0x0) {
        return iVar1;
      }
      puVar3 = puVar3 + 1;
    } while (puVar4 != (undefined4 *)(iVar1 + 0x160));
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
