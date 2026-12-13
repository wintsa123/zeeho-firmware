// 功能：功能未能确认；函数体调用了 FUN_0001cbb4、FUN_0001cc04。
// 名称：FUN_000328c0
// 地址：0x328c0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000328c0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c [2];

  iVar2 = 0x1b;
  iVar1 = (*DAT_00075880)(1,4);
  if ((iVar1 != 0) && (iVar2 = FUN_0001cbb4(local_1c,&DAT_00076c54,iVar1), iVar2 == 0)) {
    FUN_0001cc04(param_1,local_1c[0]);
    iVar1 = 0;
  }
  (*DAT_00075874)(iVar1);
  return iVar2;
}
