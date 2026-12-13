// 功能：功能未能确认；可见对 memcmp、memcpy 的调用。
// 名称：vendor_data_check_chunk
// 地址：0x13010
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 vendor_data_check_chunk(void *param_1)

{
  void *__src;
  int iVar1;
  undefined4 uVar2;

  __src = gVDPart;
  if ((param_1 == (void *)0x0) || (gVDPart == (void *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = memcmp(param_1,gVDPart,0x800);
    uVar2 = 0;
    if (iVar1 != 0) {
      memcpy(param_1,__src,0x800);
      msync(param_1,0x800,4);
      uVar2 = 0;
    }
  }
  return uVar2;
}
