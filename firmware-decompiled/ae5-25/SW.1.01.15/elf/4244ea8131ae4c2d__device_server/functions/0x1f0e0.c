// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 sp_vendor_data_read_string、__android_log_print、sleep、std::fstream::fstream、std::fstream::open，使用字符串 "UsbTest"，并访问全局量 LAB_0001f1a2，根据条件分支处理。
// 名称：FUN_0001f0e0
// 地址：0x1f0e0
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001f0e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  byte local_135;
  fstream afStack_134 [8];
  ostream aoStack_12c [140];
  undefined1 auStack_a0 [136];

  iVar3 = 5;
  local_135 = 0x4f;
  do {
    iVar1 = sp_vendor_data_read_string(0xad,1,&local_135);
    if (iVar1 != -1) break;
    __android_log_print(6,"UsbTest","get usb certificationMode failed...retry\n");
    sleep(1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (local_135 == 0x6d) {
LAB_0001f1a2:
    uVar2 = 0x4d;
LAB_0001f130:
    *(undefined4 *)(param_1 + 4) = uVar2;
    return;
  }
  if (local_135 < 0x6e) {
    if (local_135 == 0x4d) goto LAB_0001f1a2;
    bVar4 = local_135 == 0x54;
  }
  else {
    bVar4 = local_135 == 0x74;
  }
  if (!bVar4) {
    uVar2 = 0x4f;
    goto LAB_0001f130;
  }
  std::fstream::fstream(afStack_134);
  std::fstream::open(afStack_134,"/sys/module/usbcore/parameters/usb_logo_test_start",0x18);
  iVar3 = std::__basic_file<char>::is_open();
  if (iVar3 == 0) {
    __android_log_print(4,"UsbTest","Open FILE FAIL!\n");
    iVar3 = std::__basic_file<char>::is_open();
    if (iVar3 == 0) goto LAB_0001f178;
  }
  std::ios::clear(auStack_a0,0);
  std::ostream::operator<<(aoStack_12c,1);
  iVar3 = std::__basic_file<char>::is_open();
  if (iVar3 != 0) {
    std::fstream::close();
  }
LAB_0001f178:
  *(undefined4 *)(param_1 + 4) = 0x54;
  std::fstream::~fstream(afStack_134);
  return;
}
