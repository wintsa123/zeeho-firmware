// 功能：功能未能确认；函数体调用了 FUN_00020864、FUN_0001fe50。
// 名称：FUN_00017ee4
// 地址：0x17ee4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00017ee4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  bool bVar2;

  if (param_4 == -1 && param_3 == -1) {
    uVar1 = FUN_00020864();
    FUN_0001fe50(param_1,0x1001,"%s.%d.%llu.%c.heap",&DAT_0003ef5d,uVar1);
  }
  else {
    uVar1 = FUN_00020864();
    FUN_0001fe50(param_1,0x1001,"%s.%d.%llu.%c%llu.heap",&DAT_0003ef5d,uVar1);
  }
  bVar2 = 0xfffffffe < DAT_0003e418;
  DAT_0003e418 = DAT_0003e418 + 1;
  DAT_0003e41c = DAT_0003e41c + (uint)bVar2;
  return;
}
