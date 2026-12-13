// 功能：功能未能确认；函数体调用了 FUN_0002de2c、FUN_0002bb64。
// 名称：FUN_0002dee8
// 地址：0x2dee8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002dee8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  code *pcVar2;
  int local_4c;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];

  if ((DAT_0003e5f0 == '\0') && (iVar1 = FUN_0002de2c(), iVar1 != 0)) {
    iVar1 = 0xb;
  }
  else {
    local_4c = 6;
    iVar1 = FUN_0002bb64(param_1,auStack_48,auStack_30,&local_4c);
    if (iVar1 == 0) {
      if ((**(char **)(auStack_48 + local_4c * 4 + -4) == '\0') ||
         (pcVar2 = *(code **)(*(char **)(auStack_48 + local_4c * 4 + -4) + 0x10),
         pcVar2 == (code *)0x0)) {
        iVar1 = 2;
      }
      else {
        iVar1 = (*pcVar2)(auStack_30,local_4c,param_2,param_3,param_4,param_5);
      }
    }
  }
  return iVar1;
}
