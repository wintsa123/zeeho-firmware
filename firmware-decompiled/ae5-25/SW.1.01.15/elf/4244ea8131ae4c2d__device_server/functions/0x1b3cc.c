// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001b304、std::__cxx11::string::append、std::__cxx11::string::string、std::__cxx11::string::_M_dispose、FUN_0001b358，使用字符串 "/media/flash/nvm/"，根据条件分支处理。
// 名称：FUN_0001b3cc
// 地址：0x1b3cc
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001b3cc(void)

{
  string *psVar1;
  int iVar2;
  char local_70 [20];
  undefined4 local_5c [6];
  char local_44 [8];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;

  FUN_0001b304(local_44,"/media/flash/nvm/");
  psVar1 = (string *)std::__cxx11::string::append(local_44);
  std::__cxx11::string::string((string *)local_5c,psVar1);
  std::__cxx11::string::_M_dispose();
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_70[0] = '\0';
  local_70[1] = '\0';
  local_70[2] = '\0';
  local_70[3] = '\0';
  local_44[0] = '\0';
  local_44[1] = '\0';
  local_44[2] = '\0';
  local_44[3] = '\0';
  local_70[4] = '\0';
  local_70[5] = '\0';
  local_70[6] = '\0';
  local_70[7] = '\0';
  local_70[8] = '\0';
  local_70[9] = '\0';
  local_44[4] = '\0';
  local_44[5] = '\0';
  local_44[6] = '\0';
  local_44[7] = '\0';
  local_70[10] = '\0';
  local_70[0xb] = '\0';
  local_70[0xc] = '\0';
  local_70[0xd] = '\0';
  local_70[0xe] = '\0';
  local_70[0xf] = '\0';
  local_70[0x10] = '\0';
  local_70[0x11] = '\0';
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  iVar2 = FUN_0001b358(local_5c[0],local_70);
  if (iVar2 == 0) {
    strcpy(local_44,"ifconfig apple_usb0 up &");
    iVar2 = FUN_0001b358("/sys/class/net/apple_usb0/address",local_70);
    if (iVar2 != 0) {
      FUN_0001aabc(local_5c[0],local_70,1);
    }
  }
  else {
    snprintf(local_44,0x33,"ifconfig apple_usb0 hw ether %s up &",local_70);
  }
  iVar2 = system(local_44);
  if (iVar2 == -1) {
    __android_log_print(6,"UsbManagerImpl","command: \'%s\' failed",local_44);
  }
  std::__cxx11::string::_M_dispose();
  return;
}
