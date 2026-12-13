// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010f9dc
// 地址：0x10f9dc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010f9dc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;

  if (DAT_00000626 == '\x04') {
    uVar2 = 0;
  }
  else {
    uVar2 = DAT_00000fb7;
  }
  if (DAT_00000806 != '\x01') {
    uVar3 = 0x7f0;
    iVar1 = (*(code *)0x72657669)(0x7f0,param_1,param_2,uVar2,0x7f0,param_1);
    if (iVar1 == 0xff) {
      if (_DAT_000007f0 == 0) {
        iVar1 = (*(code *)0x48727343)(uVar3,0);
        if (iVar1 == 0) {
          return;
        }
        if (7 < DAT_000007f4) {
          DAT_000007f4 = 7;
        }
      }
      (*(code *)0x74617264)(uVar3,param_1,param_2,uVar2);
    }
  }
  return;
}
