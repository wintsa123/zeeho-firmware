// 功能：功能未能确认；函数体调用了 FUN_0001fce8、FUN_000258a4。
// 名称：FUN_000913c2
// 地址：0x913c2
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000913c2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_210 [256];
  undefined1 auStack_110 [256];

  pcVar1 = (char *)FUN_0001fce8(param_1,auStack_210);
  if (*pcVar1 == '\0') {
    uVar5 = 2;
  }
  else {
    iVar2 = FUN_000258a4(0,param_2,param_3);
    if (iVar2 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      pcVar1 = (char *)FUN_0001fce8(param_1,auStack_110);
      if (*pcVar1 == '\0') {
        uVar5 = 2;
      }
      else {
        uVar3 = FUN_0001f170(iVar2,pcVar1);
        FUN_0001c91c();
        iVar4 = FUN_0008b8ec(uVar3,pcVar1);
        uVar5 = (uint)(iVar4 == 0);
        FUN_0008603c(uVar3);
      }
      FUN_00090bae(iVar2);
    }
  }
  return uVar5;
}
