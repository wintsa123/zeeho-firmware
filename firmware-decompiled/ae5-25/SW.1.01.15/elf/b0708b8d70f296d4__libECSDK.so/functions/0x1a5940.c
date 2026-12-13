// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_001a5940
// 地址：0x1a5940
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001a5940(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  char *__s;

  do {
    if (param_1 == (undefined4 *)0x0) {
      uVar4 = 2;
LAB_001a597a:
      uVar3 = param_3;
      if (4 < param_3) {
        uVar3 = 5;
      }
      iVar2 = thunk_FUN_001af08c(&DAT_002d0460,param_2,uVar3);
      if (iVar2 == 0) {
        return (bool)uVar4;
      }
      return 4 < param_3;
    }
    __s = (char *)*param_1;
    sVar1 = strlen(__s);
    uVar3 = param_3;
    if (sVar1 <= param_3) {
      uVar3 = sVar1;
    }
    iVar2 = thunk_FUN_001af08c(__s,param_2,uVar3);
    if (iVar2 != 0) {
      if (4 < param_3) {
        return true;
      }
      uVar4 = 0;
      goto LAB_001a597a;
    }
    param_1 = (undefined4 *)param_1[1];
  } while( true );
}
