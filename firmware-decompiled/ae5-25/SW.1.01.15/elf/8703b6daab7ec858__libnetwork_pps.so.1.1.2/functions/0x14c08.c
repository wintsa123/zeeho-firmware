// 功能：实现 publishWifiStaEvent：设置、写入或发送数据；调用 network_pps::NetEventPublisher::publishWifiStaEvent、android::String8::String8、__android_log_print、std::__cxx11::string::append、splus_pps::Publisher::self，使用字符串 "NetEventPublisher"，根据条件分支处理，读写参数对象字段。
// 名称：publishWifiStaEvent
// 地址：0x14c08
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventPublisher::publishWifiStaEvent(network::WifiStaEventDetail const&) */

void __thiscall
network_pps::NetEventPublisher::publishWifiStaEvent
          (NetEventPublisher *this,WifiStaEventDetail *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  char acStack_178 [8];
  String8 aSStack_170 [4];
  String8 aSStack_16c [4];
  String8 aSStack_168 [4];
  undefined1 local_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [24];
  undefined4 local_140;
  undefined1 *local_13c;
  undefined4 uStack_138;
  undefined1 local_134 [16];
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  PPSAttribute aPStack_118 [24];
  string asStack_100 [24];
  PPSAttribute aPStack_e8 [24];
  string asStack_d0 [24];
  PPSAttribute aPStack_b8 [24];
  string asStack_a0 [24];
  PPSAttribute aPStack_88 [24];
  char acStack_70 [24];
  PPSAttribute aPStack_58 [24];
  char acStack_40 [28];

  android::String8::String8(aSStack_170,"NetEventPublisher");
  android::String8::String8(aSStack_16c,"NetEventPublisher");
  android::String8::String8(aSStack_168,"publishWifiStaEvent");
  local_164 = 0;
  local_160 = 0;
  uStack_15c = 0;
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 0x48) == 9)) {
    __android_log_print(5,"NetEventPublisher","Abnormal parameter, give up broadcast station event")
    ;
  }
  else {
    local_13c = local_134;
    local_134[0] = 0;
    uStack_138 = 0;
    local_124 = 0;
    uStack_120 = 0;
    local_11c = 0;
    pcVar1 = (char *)std::__cxx11::string::append((string *)&local_13c);
    std::__cxx11::string::append(pcVar1);
    local_140 = 1;
    puVar2 = (undefined4 *)splus_pps::Publisher::self();
    pcVar4 = *(code **)*puVar2;
    FUN_0001472c(aPStack_58);
    iVar3 = (*pcVar4)(puVar2,aPStack_58,&local_140);
    std::__cxx11::string::_M_dispose();
    if (iVar3 != 0) {
      __android_log_print(5,"NetEventPublisher","No files[%s] left",local_13c);
    }
    local_140 = 0;
    splus_pps::PPSAttribute::PPSAttribute(aPStack_118);
    std::__cxx11::string::operator=((string *)aPStack_118,"IFNAME");
    std::__cxx11::string::_M_assign(asStack_100);
    std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
              ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_124
               ,aPStack_118);
    splus_pps::PPSAttribute::PPSAttribute(aPStack_e8);
    std::__cxx11::string::operator=((string *)aPStack_e8,"APSSID");
    std::__cxx11::string::_M_assign(asStack_d0);
    std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
              ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_124
               ,aPStack_e8);
    splus_pps::PPSAttribute::PPSAttribute(aPStack_b8);
    std::__cxx11::string::operator=((string *)aPStack_b8,"BSSID");
    std::__cxx11::string::_M_assign(asStack_a0);
    std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
              ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_124
               ,aPStack_b8);
    splus_pps::PPSAttribute::PPSAttribute(aPStack_88);
    std::__cxx11::string::operator=((string *)aPStack_88,"MSGTYPE");
    snprintf(acStack_178,8,"%d",*(undefined4 *)(param_1 + 0x48));
    std::__cxx11::string::assign(acStack_70);
    std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
              ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_124
               ,aPStack_88);
    splus_pps::PPSAttribute::PPSAttribute(aPStack_58);
    std::__cxx11::string::operator=((string *)aPStack_58,"REASON");
    snprintf(acStack_178,8,"%d",*(undefined4 *)(param_1 + 0x4c));
    std::__cxx11::string::assign(acStack_40);
    std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
              ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_124
               ,aPStack_58);
    puVar2 = (undefined4 *)splus_pps::Publisher::self();
    pcVar4 = *(code **)*puVar2;
    FUN_0001472c(auStack_158);
    iVar3 = (*pcVar4)(puVar2,auStack_158,&local_140);
    std::__cxx11::string::_M_dispose();
    if (iVar3 != 0) {
      __android_log_print(6,"NetEventPublisher","publishWifiStaEvent publish failed!! obj_name[%s]",
                          local_13c);
    }
    splus_pps::PPSAttribute::~PPSAttribute(aPStack_58);
    splus_pps::PPSAttribute::~PPSAttribute(aPStack_88);
    splus_pps::PPSAttribute::~PPSAttribute(aPStack_b8);
    splus_pps::PPSAttribute::~PPSAttribute(aPStack_e8);
    splus_pps::PPSAttribute::~PPSAttribute(aPStack_118);
    splus_pps::PPSObject::~PPSObject((PPSObject *)&local_13c);
  }
  FUN_00014750(aSStack_170);
  return;
}
