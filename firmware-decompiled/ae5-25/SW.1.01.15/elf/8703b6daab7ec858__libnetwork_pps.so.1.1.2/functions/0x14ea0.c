// 功能：实现 publishWifiP2pEvent：设置、写入或发送数据；调用 network_pps::NetEventPublisher::publishWifiP2pEvent、android::String8::String8、__android_log_print、std::__cxx11::string::append、splus_pps::Publisher::self，使用字符串 "NetEventPublisher"，根据条件分支处理，读写参数对象字段。
// 名称：publishWifiP2pEvent
// 地址：0x14ea0
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventPublisher::publishWifiP2pEvent(network::WifiP2pEventDetail const&) */

void __thiscall
network_pps::NetEventPublisher::publishWifiP2pEvent
          (NetEventPublisher *this,WifiP2pEventDetail *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  char acStack_280 [8];
  String8 aSStack_278 [4];
  String8 aSStack_274 [4];
  String8 aSStack_270 [4];
  undefined1 local_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 local_260;
  undefined1 *local_25c;
  undefined4 uStack_258;
  undefined1 local_254 [16];
  undefined4 local_244;
  undefined4 uStack_240;
  undefined4 local_23c;
  PPSAttribute aPStack_238 [24];
  string asStack_220 [24];
  PPSAttribute aPStack_208 [24];
  string asStack_1f0 [24];
  PPSAttribute aPStack_1d8 [24];
  string asStack_1c0 [24];
  PPSAttribute aPStack_1a8 [24];
  string asStack_190 [24];
  PPSAttribute aPStack_178 [24];
  string asStack_160 [24];
  PPSAttribute aPStack_148 [24];
  string asStack_130 [24];
  PPSAttribute aPStack_118 [24];
  string asStack_100 [24];
  PPSAttribute aPStack_e8 [24];
  string asStack_d0 [24];
  PPSAttribute aPStack_b8 [24];
  string asStack_a0 [24];
  PPSAttribute aPStack_88 [24];
  string asStack_70 [24];
  PPSAttribute aPStack_58 [24];
  string asStack_40 [28];

  android::String8::String8(aSStack_278,"NetEventPublisher");
  android::String8::String8(aSStack_274,"NetEventPublisher");
  android::String8::String8(aSStack_270,"publishWifiP2pEvent");
  local_26c = 0;
  local_268 = 0;
  uStack_264 = 0;
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 0x30) == 0xb)) {
    __android_log_print(5,"NetEventPublisher","Abnormal parameter, give up broadcast P2P event");
  }
  else {
    local_25c = local_254;
    local_254[0] = 0;
    uStack_258 = 0;
    local_244 = 0;
    uStack_240 = 0;
    local_23c = 0;
    pcVar1 = (char *)std::__cxx11::string::append((string *)&local_25c);
    std::__cxx11::string::append(pcVar1);
    local_260 = 1;
    puVar2 = (undefined4 *)splus_pps::Publisher::self();
    pcVar4 = *(code **)*puVar2;
    FUN_0001472c(aPStack_58);
    iVar3 = (*pcVar4)(puVar2,aPStack_58,&local_260);
    std::__cxx11::string::_M_dispose();
    if (iVar3 != 0) {
      __android_log_print(5,"NetEventPublisher","No files[%s] left",local_25c);
    }
    local_260 = 0;
    splus_pps::PPSAttribute::PPSAttribute(aPStack_238);
    std::__cxx11::string::operator=((string *)aPStack_238,"IFNAME");
    std::__cxx11::string::_M_assign(asStack_220);
    std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
              ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_244
               ,aPStack_238);
    splus_pps::PPSAttribute::PPSAttribute(aPStack_208);
    std::__cxx11::string::operator=((string *)aPStack_208,"MSGTYPE");
    snprintf(acStack_280,8,"%d",*(undefined4 *)(param_1 + 0x30));
    std::__cxx11::string::operator=(asStack_1f0,acStack_280);
    std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
              ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_244
               ,aPStack_208);
    splus_pps::PPSAttribute::PPSAttribute(aPStack_1d8);
    std::__cxx11::string::operator=((string *)aPStack_1d8,"PEERMAC");
    std::__cxx11::string::_M_assign(asStack_1c0);
    std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
              ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_244
               ,aPStack_1d8);
    if (*(int *)(param_1 + 0x34) != 0) {
      splus_pps::PPSAttribute::PPSAttribute(aPStack_1a8);
      std::__cxx11::string::operator=((string *)aPStack_1a8,"DEVICENAME");
      std::__cxx11::string::_M_assign(asStack_190);
      std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
                ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)
                 &local_244,aPStack_1a8);
      splus_pps::PPSAttribute::PPSAttribute(aPStack_178);
      std::__cxx11::string::operator=((string *)aPStack_178,"P2PDEVADDR");
      std::__cxx11::string::_M_assign(asStack_160);
      std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
                ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)
                 &local_244,aPStack_178);
      splus_pps::PPSAttribute::PPSAttribute(aPStack_148);
      std::__cxx11::string::operator=((string *)aPStack_148,"PDEVTYPE");
      std::__cxx11::string::_M_assign(asStack_130);
      std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
                ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)
                 &local_244,aPStack_148);
      splus_pps::PPSAttribute::PPSAttribute(aPStack_118);
      std::__cxx11::string::operator=((string *)aPStack_118,"SDEVTYPE");
      std::__cxx11::string::_M_assign(asStack_100);
      std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
                ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)
                 &local_244,aPStack_118);
      splus_pps::PPSAttribute::PPSAttribute(aPStack_e8);
      std::__cxx11::string::operator=((string *)aPStack_e8,"STATUS");
      snprintf(acStack_280,8,"%d",*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x60));
      std::__cxx11::string::operator=(asStack_d0,acStack_280);
      std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
                ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)
                 &local_244,aPStack_e8);
      splus_pps::PPSAttribute::PPSAttribute(aPStack_b8);
      std::__cxx11::string::operator=((string *)aPStack_b8,"WFDENABLED");
      snprintf(acStack_280,8,"%d",(uint)*(byte *)(*(int *)(param_1 + 0x34) + 100));
      std::__cxx11::string::operator=(asStack_a0,acStack_280);
      std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
                ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)
                 &local_244,aPStack_b8);
      splus_pps::PPSAttribute::PPSAttribute(aPStack_88);
      std::__cxx11::string::operator=((string *)aPStack_88,"WFDMODE");
      snprintf(acStack_280,8,"%d",*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x68));
      std::__cxx11::string::operator=(asStack_70,acStack_280);
      std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
                ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)
                 &local_244,aPStack_88);
      splus_pps::PPSAttribute::PPSAttribute(aPStack_58);
      std::__cxx11::string::operator=((string *)aPStack_58,"CTRLPORT");
      snprintf(acStack_280,8,"%d",*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x6c));
      std::__cxx11::string::operator=(asStack_40,acStack_280);
      std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
                ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)
                 &local_244,aPStack_58);
      splus_pps::PPSAttribute::~PPSAttribute(aPStack_58);
      splus_pps::PPSAttribute::~PPSAttribute(aPStack_88);
      splus_pps::PPSAttribute::~PPSAttribute(aPStack_b8);
      splus_pps::PPSAttribute::~PPSAttribute(aPStack_e8);
      splus_pps::PPSAttribute::~PPSAttribute(aPStack_118);
      splus_pps::PPSAttribute::~PPSAttribute(aPStack_148);
      splus_pps::PPSAttribute::~PPSAttribute(aPStack_178);
      splus_pps::PPSAttribute::~PPSAttribute(aPStack_1a8);
    }
    puVar2 = (undefined4 *)splus_pps::Publisher::self();
    pcVar4 = *(code **)*puVar2;
    FUN_0001472c(aPStack_58);
    iVar3 = (*pcVar4)(puVar2,aPStack_58,&local_260);
    std::__cxx11::string::_M_dispose();
    if (iVar3 != 0) {
      __android_log_print(6,"NetEventPublisher","publishWifiP2pEvent publish failed!! obj_name[%s]",
                          local_25c);
    }
    splus_pps::PPSAttribute::~PPSAttribute(aPStack_1d8);
    splus_pps::PPSAttribute::~PPSAttribute(aPStack_208);
    splus_pps::PPSAttribute::~PPSAttribute(aPStack_238);
    splus_pps::PPSObject::~PPSObject((PPSObject *)&local_25c);
  }
  FUN_00014750(aSStack_278);
  return;
}
