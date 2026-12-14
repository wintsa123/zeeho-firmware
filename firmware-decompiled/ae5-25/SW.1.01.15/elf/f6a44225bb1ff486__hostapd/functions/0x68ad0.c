// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033cfc、FUN_0006854e、FUN_00068568、FUN_00068576、FUN_0005c472，使用字符串 "DPP: Outgoing TCP message"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00068ad0
// 地址：0x68ad0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00068ad0(int param_1,int param_2)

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
  iVar1 = FUN_00033cfc(iVar3 + 4);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0006854e(iVar1,iVar3);
    FUN_00068568(iVar1,param_2);
    FUN_00068568(iVar1,*(undefined1 *)(param_1 + 0x49));
    FUN_00068576(iVar1,0);
    if (param_2 == 0xd) {
      FUN_00068568(iVar1,0);
    }
    FUN_00068576(iVar1,500);
    FUN_0005c472(iVar1);
    FUN_00068576(iVar1,0);
    FUN_00068588(1,"DPP: Outgoing TCP message",iVar1);
    FUN_00033dac(*(undefined4 *)(param_1 + 0x40));
    *(int *)(param_1 + 0x40) = iVar1;
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_000688d4(param_1);
    uVar2 = 0;
  }
  return uVar2;
}
