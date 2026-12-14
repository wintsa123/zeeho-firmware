// 功能：实现 publishWifiApEvent：设置、写入或发送数据；调用 network_pps::NetEventPublisher::publishWifiApEvent、android::String8::String8、__android_log_print、std::__cxx11::string::append、splus_pps::Publisher::self，使用字符串 "NetEventPublisher"，根据条件分支处理，读写参数对象字段。
// 名称：publishWifiApEvent
// 地址：0x149f0
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventPublisher::publishWifiApEvent(network::WifiApEventDetail const&) */

void __thiscall
network_pps::NetEventPublisher::publishWifiApEvent
          (NetEventPublisher *this,WifiApEventDetail *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  char acStack_118 [8];
  String8 aSStack_110 [4];
  String8 aSStack_10c [4];
  String8 aSStack_108 [4];
  undefined1 local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [24];
  undefined4 local_e0;
  undefined1 *local_dc;
  undefined4 uStack_d8;
  undefined1 local_d4 [16];
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  PPSAttribute aPStack_b8 [24];
  string asStack_a0 [24];
  PPSAttribute aPStack_88 [24];
  string asStack_70 [24];
  PPSAttribute aPStack_58 [24];
  char acStack_40 [28];

  android::String8::String8(aSStack_110,"NetEventPublisher");
  android::String8::String8(aSStack_10c,"NetEventPublisher");
  android::String8::String8(aSStack_108,"publishWifiApEvent");
  local_104 = 0;
  local_100 = 0;
  uStack_fc = 0;
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 0x30) == 5)) {
    __android_log_print(5,"NetEventPublisher","Abnormal parameter, give up broadcast ap event");
  }
  else {
    local_dc = local_d4;
    local_d4[0] = 0;
    uStack_d8 = 0;
    local_c4 = 0;
    uStack_c0 = 0;
    local_bc = 0;
    pcVar1 = (char *)std::__cxx11::string::append((string *)&local_dc);
    std::__cxx11::string::append(pcVar1);
    local_e0 = 1;
    puVar2 = (undefined4 *)splus_pps::Publisher::self();
    pcVar4 = *(code **)*puVar2;
    FUN_0001472c(aPStack_58);
    iVar3 = (*pcVar4)(puVar2,aPStack_58,&local_e0);
    std::__cxx11::string::_M_dispose();
    if (iVar3 != 0) {
      __android_log_print(5,"NetEventPublisher","No files[%s] left",local_dc);
    }
    local_e0 = 0;
    splus_pps::PPSAttribute::PPSAttribute(aPStack_b8);
    std::__cxx11::string::operator=((string *)aPStack_b8,"IFNAME");
    std::__cxx11::string::_M_assign(asStack_a0);
    std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
              ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_c4,
               aPStack_b8);
    splus_pps::PPSAttribute::PPSAttribute(aPStack_88);
    std::__cxx11::string::operator=((string *)aPStack_88,"STAADDR");
    std::__cxx11::string::_M_assign(asStack_70);
    std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
              ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_c4,
               aPStack_88);
    splus_pps::PPSAttribute::PPSAttribute(aPStack_58);
    std::__cxx11::string::operator=((string *)aPStack_58,"MSGTYPE");
    snprintf(acStack_118,8,"%d",*(undefined4 *)(param_1 + 0x30));
    std::__cxx11::string::assign(acStack_40);
    std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
              ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_c4,
               aPStack_58);
    puVar2 = (undefined4 *)splus_pps::Publisher::self();
    pcVar4 = *(code **)*puVar2;
    FUN_0001472c(auStack_f8);
    iVar3 = (*pcVar4)(puVar2,auStack_f8,&local_e0);
    std::__cxx11::string::_M_dispose();
    if (iVar3 != 0) {
      __android_log_print(6,"NetEventPublisher","publishWifiApEvent publish failed!! obj_name[%s]",
                          local_dc);
    }
    splus_pps::PPSAttribute::~PPSAttribute(aPStack_58);
    splus_pps::PPSAttribute::~PPSAttribute(aPStack_88);
    splus_pps::PPSAttribute::~PPSAttribute(aPStack_b8);
    splus_pps::PPSObject::~PPSObject((PPSObject *)&local_dc);
  }
  FUN_00014750(aSStack_110);
  return;
}
