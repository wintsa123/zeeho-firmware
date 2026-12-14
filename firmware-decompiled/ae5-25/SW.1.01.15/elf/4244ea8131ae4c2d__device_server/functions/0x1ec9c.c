// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 std::fstream::fstream、std::fstream::open、is_open、__android_log_print、std::ios::clear，使用字符串 "/sys/module/usbcore/parameters/idProduct"，并访问全局量 LAB_0001edf4，按多分支选择处理路径。
// 名称：FUN_0001ec9c
// 地址：0x1ec9c
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001ec9c(undefined4 param_1)

{
  int iVar1;
  fstream afStack_5b4 [8];
  ostream aoStack_5ac [140];
  undefined1 auStack_520 [136];
  fstream afStack_498 [8];
  ostream aoStack_490 [140];
  undefined1 auStack_404 [136];
  fstream afStack_37c [8];
  ostream aoStack_374 [140];
  undefined1 auStack_2e8 [136];
  fstream afStack_260 [8];
  ostream aoStack_258 [140];
  undefined1 auStack_1cc [136];
  fstream afStack_144 [8];
  ostream aoStack_13c [140];
  undefined1 auStack_b0 [140];

  std::fstream::fstream(afStack_5b4);
  std::fstream::fstream(afStack_498);
  std::fstream::fstream(afStack_37c);
  std::fstream::fstream(afStack_260);
  std::fstream::open(afStack_5b4,"/sys/module/usbcore/parameters/idProduct",0x18);
  iVar1 = std::__basic_file<char>::is_open();
  if (iVar1 == 0) {
    __android_log_print(4,"UsbTest","Open FILE FAIL!\n");
  }
  std::fstream::open(afStack_498,"/sys/module/usbcore/parameters/idVendor",0x18);
  iVar1 = std::__basic_file<char>::is_open();
  if (iVar1 == 0) {
    __android_log_print(4,"UsbTest","Open FILE FAIL!\n");
  }
  std::fstream::open(afStack_37c,"/sys/module/usbcore/parameters/id_enable",0x18);
  iVar1 = std::__basic_file<char>::is_open();
  if (iVar1 == 0) {
    __android_log_print(4,"UsbTest","Open FILE FAIL!\n");
  }
  std::fstream::open(afStack_260,"/sys/module/usbcore/parameters/usb_logo_test_start",0x18);
  iVar1 = std::__basic_file<char>::is_open();
  if (iVar1 == 0) {
    __android_log_print(4,"UsbTest","Open FILE FAIL!\n");
  }
  switch(param_1) {
  case 0:
  case 6:
    goto switchD_0001ed64_caseD_0;
  case 1:
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 != 0) {
      std::ios::clear(auStack_404,0);
      std::ostream::operator<<(aoStack_490,0);
    }
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 != 0) {
      std::ios::clear(auStack_520,0);
      std::ostream::operator<<(aoStack_5ac,0);
    }
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 != 0) {
      std::ios::clear(auStack_2e8,0);
      std::ostream::operator<<(aoStack_374,0);
    }
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 == 0) goto switchD_0001ed64_caseD_0;
    std::ios::clear(auStack_1cc,0);
    iVar1 = 0;
    goto LAB_0001edf4;
  case 2:
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 != 0) {
      std::ios::clear(auStack_404,0);
      std::ostream::operator<<(aoStack_490,0x1a0a);
    }
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 != 0) {
      std::ios::clear(auStack_520,0);
      iVar1 = 0x102;
LAB_0001ee30:
      std::ostream::operator<<(aoStack_5ac,iVar1);
    }
    break;
  case 3:
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 != 0) {
      std::ios::clear(auStack_404,0);
      std::ostream::operator<<(aoStack_490,0x1a0a);
    }
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 != 0) {
      std::ios::clear(auStack_520,0);
      iVar1 = 0x103;
      goto LAB_0001ee30;
    }
    break;
  case 4:
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 != 0) {
      std::ios::clear(auStack_404,0);
      std::ostream::operator<<(aoStack_490,0x1a0a);
    }
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 != 0) {
      std::ios::clear(auStack_520,0);
      iVar1 = 0x101;
      goto LAB_0001ee30;
    }
    break;
  case 5:
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 != 0) {
      std::ios::clear(auStack_404,0);
      std::ostream::operator<<(aoStack_490,0x1a0a);
    }
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 != 0) {
      std::ios::clear(auStack_520,0);
      iVar1 = 0x104;
      goto LAB_0001ee30;
    }
    break;
  case 7:
    std::fstream::fstream(afStack_144);
    std::fstream::open(afStack_144,"/sys/devices/platform/sp-udc.1/full_spd",0x18);
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 == 0) {
      __android_log_print(4,"UsbTest","Open FILE FAIL!\n");
      iVar1 = std::__basic_file<char>::is_open();
      if (iVar1 == 0) goto LAB_0001ef50;
    }
    std::ios::clear(auStack_b0,0);
    std::operator<<(aoStack_13c,'n');
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 != 0) {
      std::fstream::close();
    }
    goto LAB_0001ef50;
  case 8:
    std::fstream::fstream(afStack_144);
    std::fstream::open(afStack_144,"/sys/devices/platform/sp-udc.1/full_spd",0x18);
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 == 0) {
      __android_log_print(4,"UsbTest","Open FILE FAIL!\n");
      iVar1 = std::__basic_file<char>::is_open();
      if (iVar1 == 0) goto LAB_0001ef50;
    }
    std::ios::clear(auStack_b0,0);
    std::operator<<(aoStack_13c,'o');
    iVar1 = std::__basic_file<char>::is_open();
    if (iVar1 != 0) {
      std::fstream::close();
    }
LAB_0001ef50:
    std::fstream::~fstream(afStack_144);
    goto switchD_0001ed64_caseD_0;
  default:
    __android_log_print(5,"UsbTest","not defined usb test mode=[%d]\n",param_1);
    goto switchD_0001ed64_caseD_0;
  }
  iVar1 = std::__basic_file<char>::is_open();
  if (iVar1 != 0) {
    std::ios::clear(auStack_2e8,0);
    std::ostream::operator<<(aoStack_374,1);
  }
  iVar1 = std::__basic_file<char>::is_open();
  if (iVar1 != 0) {
    std::ios::clear(auStack_1cc,0);
    iVar1 = 1;
LAB_0001edf4:
    std::ostream::operator<<(aoStack_258,iVar1);
  }
switchD_0001ed64_caseD_0:
  iVar1 = std::__basic_file<char>::is_open();
  if (iVar1 != 0) {
    std::fstream::close();
  }
  iVar1 = std::__basic_file<char>::is_open();
  if (iVar1 != 0) {
    std::fstream::close();
  }
  iVar1 = std::__basic_file<char>::is_open();
  if (iVar1 != 0) {
    std::fstream::close();
  }
  iVar1 = std::__basic_file<char>::is_open();
  if (iVar1 != 0) {
    std::fstream::close();
  }
  std::fstream::~fstream(afStack_260);
  std::fstream::~fstream(afStack_37c);
  std::fstream::~fstream(afStack_498);
  std::fstream::~fstream(afStack_5b4);
  return;
}
