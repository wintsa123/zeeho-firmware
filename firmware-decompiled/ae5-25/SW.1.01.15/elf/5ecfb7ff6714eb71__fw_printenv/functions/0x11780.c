// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000123c8、FUN_000110c8、fwrite，使用字符串 "Error: can\'t write fw_env to flash "，并访问全局量 DAT_0002419c，根据条件分支处理。
// 名称：FUN_00011780
// 地址：0x11780
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

undefined4 FUN_00011780(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  puVar1 = DAT_0002419c;
  if (DAT_00024194 == 0) {
    iVar3 = (&DAT_0002415c)[DAT_00024190 * 9] + -4;
  }
  else {
    iVar3 = (&DAT_0002415c)[DAT_00024190 * 9] + -5;
  }
  uVar2 = FUN_000123c8(0,DAT_000241a4,iVar3);
  *puVar1 = uVar2;
  iVar3 = FUN_000110c8(2);
  if (iVar3 == 0) {
    return 0;
  }
  fwrite("Error: can\'t write fw_env to flash\n",1,0x23,stderr);
  return 0xffffffff;
}
