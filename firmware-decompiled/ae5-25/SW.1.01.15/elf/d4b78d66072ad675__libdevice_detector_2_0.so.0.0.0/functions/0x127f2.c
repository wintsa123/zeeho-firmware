// 功能：SubscriberNotifier：读取 ItfNum。
// 名称：getItfNum
// 地址：0x127f2
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetectorImpl::SubscriberNotifier::getItfNum(std::__cxx11::string&) */

int splus_detector::DeviceDetectorImpl::SubscriberNotifier::getItfNum(string *param_1)

{
  size_t sVar1;
  int iVar2;
  undefined4 *in_r1;
  uint uVar3;
  char *pcVar4;
  char *__s;
  undefined4 *local_14 [2];

  __s = (char *)*in_r1;
  local_14[0] = in_r1;
  sVar1 = strlen(__s);
  uVar3 = 0;
  pcVar4 = __s;
  while( true ) {
    if (sVar1 - 4 <= uVar3) {
      return -1;
    }
    if ((((*pcVar4 == 'i') && (pcVar4[1] == 't')) && (pcVar4[2] == 'f')) && (pcVar4[3] == '.'))
    break;
    uVar3 = uVar3 + 1;
    pcVar4 = pcVar4 + 1;
  }
  if (__s[uVar3 + 4] == '0') {
    return 0;
  }
  local_14[0] = (undefined4 *)(CONCAT31((int3)((uint)local_14[0] >> 8),__s[uVar3 + 4]) & 0xffff00ff)
  ;
  iVar2 = atoi((char *)local_14);
  if (iVar2 == 0) {
    return -1;
  }
  return iVar2;
}
