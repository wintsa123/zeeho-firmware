// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_00037792、FUN_000377ac、FUN_000377ba、FUN_0002c722，使用字符串 "DPP: Outgoing TCP message"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00037c8c
// 地址：0x37c8c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00037c8c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_2 == 0xd) {
    iVar3 = 0x13;
  }
  else {
    iVar3 = 0x12;
  }
  iVar1 = FUN_00020e90(iVar3 + 4);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_00037792(iVar1,iVar3);
    FUN_000377ac(iVar1,param_2);
    FUN_000377ac(iVar1,*(undefined1 *)(param_1 + 0x49));
    FUN_000377ba(iVar1,0);
    if (param_2 == 0xd) {
      FUN_000377ac(iVar1,0);
    }
    FUN_000377ba(iVar1,500);
    FUN_0002c722(iVar1);
    FUN_000377ba(iVar1,0);
    FUN_000377cc(1,"DPP: Outgoing TCP message",iVar1);
    FUN_00020f40(*(undefined4 *)(param_1 + 0x40));
    *(int *)(param_1 + 0x40) = iVar1;
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_00037a90(param_1);
    uVar2 = 0;
  }
  return uVar2;
}
