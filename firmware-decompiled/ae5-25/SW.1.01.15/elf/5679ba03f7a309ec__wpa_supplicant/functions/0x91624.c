// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "none"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00091624
// 地址：0x91624
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00091624(int param_1)

{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  if (*(undefined4 **)(param_1 + 0x51c) != (undefined4 *)0x0) {
    iVar2 = strcmp((char *)**(undefined4 **)(param_1 + 0x51c),"none");
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
