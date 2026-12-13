// 功能：MCUCOMModule：初始化 qmi8658_goanymotion_with_level。
// 名称：init_qmi8658_goanymotion_with_level
// 地址：0x41930
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::init_qmi8658_goanymotion_with_level(unsigned char) */

undefined4 __thiscall
MCUCOMModule::init_qmi8658_goanymotion_with_level(MCUCOMModule *this,uchar param_1)

{
  int __fd;
  size_t __n;
  undefined4 uVar1;
  char local_24 [8];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  __fd = open64("/sys/devices/virtual/misc/qmi8658/qmi8610/goanymotion",1);
  if (__fd < 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_24[4] = '\0';
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_24[0] = '\0';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    sprintf(local_24,"%d",(uint)param_1);
    __n = strlen(local_24);
    write(__fd,local_24,__n);
    uVar1 = 0;
  }
  return uVar1;
}
