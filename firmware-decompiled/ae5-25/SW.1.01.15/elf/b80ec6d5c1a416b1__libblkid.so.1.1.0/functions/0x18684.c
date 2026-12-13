// 功能：功能未能确认；函数体调用了 FUN_000363a4、FUN_00036f6c。
// 名称：blkid_devno_to_wholedisk
// 地址：0x18684
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
blkid_devno_to_wholedisk
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0 && param_2 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = FUN_000363a4(param_1,param_2,0);
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      uVar2 = FUN_00036f6c(iVar1,param_3,param_4,param_5);
      FUN_000346e4(iVar1);
    }
  }
  return uVar2;
}
