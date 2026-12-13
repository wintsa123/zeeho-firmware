// 功能：功能未能确认；函数体调用了 FUN_0001660c、FUN_000164c4。
// 名称：FUN_000168d4
// 地址：0x168d4
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 FUN_000168d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  FUN_0001660c(&DAT_0004db90,"/proc/stat",param_3,param_4,param_1);
  FUN_0001660c(&DAT_0002db80,"/proc/diskstats");
  FUN_000164c4();
  iVar1 = FUN_00016384("/media/flash/nvm/bootchart-stop",&local_c,2);
  if ((iVar1 < 1) || ((char)local_c != '1')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
