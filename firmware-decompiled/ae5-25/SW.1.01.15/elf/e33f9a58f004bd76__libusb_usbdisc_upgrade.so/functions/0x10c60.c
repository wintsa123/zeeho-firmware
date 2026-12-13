// 功能：打开 seek。
// 名称：open_seek
// 地址：0x10c60
// 组件：libusb_usbdisc_upgrade.so
// 反编译器：Ghidra 12.2

undefined4 open_seek(FILE *param_1,uint param_2,size_t param_3,void *param_4)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;

  printf(" fp= 0x %x, seek= 0x %x\n",(uint)param_1,param_2);
  iVar1 = fseek(param_1,param_2,0);
  if (iVar1 == 0) {
    sVar2 = fread(param_4,1,param_3,param_1);
    uVar3 = 0;
    if (sVar2 != param_3) {
      uVar3 = 0xfffffffe;
      puts("fread failed");
    }
  }
  else {
    uVar3 = 0xffffffff;
    puts("fseek failed");
  }
  return uVar3;
}
