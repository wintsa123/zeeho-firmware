// 功能：功能未能确认；函数体调用了 FUN_000804c4、FUN_0009c6cc。
// 名称：FUN_0001c31c
// 地址：0x1c31c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c31c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_90 [128];

  iVar1 = FUN_000804c4("/etc/adjtime");
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    do {
      iVar2 = FUN_0009c6cc(auStack_90,0x80,iVar1);
      uVar3 = 0;
      if (iVar2 == 0) goto LAB_0001c33a;
      iVar2 = FUN_00097a30(auStack_90,&DAT_000a5f04);
    } while (iVar2 == 0);
    uVar3 = 1;
LAB_0001c33a:
    FUN_0009c61e(iVar1);
  }
  return uVar3;
}
