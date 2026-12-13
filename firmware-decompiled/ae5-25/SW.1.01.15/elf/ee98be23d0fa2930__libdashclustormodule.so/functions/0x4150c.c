// 功能：由 Api_BtDevice::qt_metacall（0x41a78）转入，按元方法编号分派调用，支持按信号指针反查编号，包含参数类型查询。
// 名称：FUN_0004150c
// 地址：0x4150c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void FUN_0004150c(Api_BtDevice *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 auStack_148 [276];
  undefined4 local_34;
  string asStack_30 [28];

  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar3 = (undefined4 *)*param_4;
      if (((param_3 == 5) || (param_3 == 0x27)) && (*(int *)param_4[1] == 0)) {
        uVar1 = QMetaTypeId<std::vector<_Pair_List,std::allocator<_Pair_List>>>::qt_metatype_id();
        *puVar3 = uVar1;
        return;
      }
      *puVar3 = 0xffffffff;
      return;
    }
    if (param_2 != 10) {
      return;
    }
    puVar3 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == Api_BtDevice::m_signal_setbt960_scan) && (puVar2[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_getbt960_name) && (puVar2[1] == 0)) {
      *puVar3 = 1;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_getbt960_version) && (puVar2[1] == 0)) {
      *puVar3 = 2;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_getbt960_address) && (puVar2[1] == 0)) {
      *puVar3 = 3;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_getbt960_resp) && (puVar2[1] == 0)) {
      *puVar3 = 4;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_getbt960_pairlist) && (puVar2[1] == 0)) {
      *puVar3 = 5;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_bt960Discover) && (puVar2[1] == 0)) {
      *puVar3 = 6;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_bt960Connectstatus) && (puVar2[1] == 0)) {
      *puVar3 = 7;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_bt960Connectmode) && (puVar2[1] == 0)) {
      *puVar3 = 8;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_bt960OTAMode) && (puVar2[1] == 0)) {
      *puVar3 = 9;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_bt960AteMode) && (puVar2[1] == 0)) {
      *puVar3 = 10;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_bt960OPrimaryDevice) && (puVar2[1] == 0)) {
      *puVar3 = 0xb;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_bt960Device1Battery) && (puVar2[1] == 0)) {
      *puVar3 = 0xc;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_bt960Device2Battery) && (puVar2[1] == 0)) {
      *puVar3 = 0xd;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_bt960Device1ConnState) && (puVar2[1] == 0)) {
      *puVar3 = 0xe;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_bt960Device2ConnState) && (puVar2[1] == 0)) {
      *puVar3 = 0xf;
    }
    if (((code *)*puVar2 == Api_BtDevice::m_signal_bt936CallBackCallingProcess) && (puVar2[1] == 0))
    {
      *puVar3 = 0x10;
    }
    if ((code *)*puVar2 != Api_BtDevice::m_signal_bt936CallBackMusicProcess) {
      return;
    }
    if (puVar2[1] == 0) {
      *puVar3 = 0x11;
      return;
    }
    return;
  }
  switch(param_3) {
  // 从参数表取值并调用 m_signal_setbt960_scan。
  case 0:
    Api_BtDevice::m_signal_setbt960_scan(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 m_signal_getbt960_name。
  case 1:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    Api_BtDevice::m_signal_getbt960_name(param_1,asStack_30);
    goto LAB_00041838;
  // 从参数表取值并调用 m_signal_getbt960_version。
  case 2:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    Api_BtDevice::m_signal_getbt960_version(param_1,asStack_30);
    goto LAB_00041838;
  // 从参数表取值并调用 m_signal_getbt960_address。
  case 3:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    Api_BtDevice::m_signal_getbt960_address(param_1,asStack_30);
    goto LAB_00041838;
  // 从参数表取值并调用 m_signal_getbt960_resp。
  case 4:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    Api_BtDevice::m_signal_getbt960_resp(param_1,asStack_30);
    goto LAB_00041838;
  // 从参数表取值并调用 m_signal_getbt960_pairlist。
  case 5:
    std::vector<_Pair_List,std::allocator<_Pair_List>>::vector
              ((vector<_Pair_List,std::allocator<_Pair_List>> *)asStack_30,(vector *)param_4[1]);
    Api_BtDevice::m_signal_getbt960_pairlist
              (param_1,(vector<_Pair_List,std::allocator<_Pair_List>> *)asStack_30);
    goto LAB_000417dc;
  // 从参数表取出多项参数传给 m_signal_bt960Discover。
  case 6:
    Api_BtDevice::m_signal_bt960Discover
              (param_1,*(uint *)param_4[1],*(uint *)param_4[2],*(uint *)param_4[3]);
    break;
  // 从参数表取出多项参数传给 m_signal_bt960Connectstatus。
  case 7:
    uVar1 = *(undefined4 *)param_4[1];
    std::__cxx11::string::string(asStack_30,(string *)param_4[2]);
    Api_BtDevice::m_signal_bt960Connectstatus(param_1,uVar1,asStack_30);
    goto LAB_00041838;
  // 从参数表取值并调用 m_signal_bt960Connectmode。
  case 8:
    Api_BtDevice::m_signal_bt960Connectmode(param_1,*(uint *)param_4[1]);
    break;
  // 从参数表取值并调用 m_signal_bt960OTAMode。
  case 9:
    Api_BtDevice::m_signal_bt960OTAMode(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 m_signal_bt960AteMode。
  case 10:
    Api_BtDevice::m_signal_bt960AteMode(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 m_signal_bt960OPrimaryDevice。
  case 0xb:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    Api_BtDevice::m_signal_bt960OPrimaryDevice(param_1,asStack_30);
    goto LAB_00041838;
  // 从参数表取值并调用 m_signal_bt960Device1Battery。
  case 0xc:
    Api_BtDevice::m_signal_bt960Device1Battery(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 m_signal_bt960Device2Battery。
  case 0xd:
    Api_BtDevice::m_signal_bt960Device2Battery(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 m_signal_bt960Device1ConnState。
  case 0xe:
    Api_BtDevice::m_signal_bt960Device1ConnState(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 m_signal_bt960Device2ConnState。
  case 0xf:
    Api_BtDevice::m_signal_bt960Device2ConnState(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 m_signal_bt936CallBackCallingProcess。
  case 0x10:
    Api_BtDevice::m_signal_bt936CallBackCallingProcess(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 m_signal_bt936CallBackMusicProcess。
  case 0x11:
    Api_BtDevice::m_signal_bt936CallBackMusicProcess(param_1,*(int *)param_4[1]);
    break;
  // 模块状态变化，转交 moduleStateChanged。
  case 0x12:
    Api_BtDevice::moduleStateChanged(param_1,param_4[1],*(undefined4 *)param_4[2]);
    break;
  // 分派至 api_device_bt960init。
  case 0x13:
    Api_BtDevice::api_device_bt960init(param_1);
    break;
  // 分派至 set_device_bt960en。
  case 0x14:
    Api_BtDevice::set_device_bt960en();
    break;
  // 从参数表取值并调用 set_device_bt960scan。
  case 0x15:
    Api_BtDevice::set_device_bt960scan(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取出多项参数传给 set_device_bt960connect。
  case 0x16:
    Api_BtDevice::set_device_bt960connect(param_1,*(char **)param_4[1],*(uint *)param_4[2]);
    break;
  // 分派至 set_device_bt960DisConnect。
  case 0x17:
    Api_BtDevice::set_device_bt960DisConnect((char *)param_1);
    break;
  // 分派至 set_device_bt960DisConnectAll。
  case 0x18:
    Api_BtDevice::set_device_bt960DisConnectAll(param_1);
    break;
  // 分派至 set_device_bt960DeletePaired。
  case 0x19:
    Api_BtDevice::set_device_bt960DeletePaired((char *)param_1);
    break;
  // 从参数表取值并调用 set_device_bt960toAteMode。
  case 0x1a:
    Api_BtDevice::set_device_bt960toAteMode(param_1,*(char *)param_4[1]);
    break;
  // 调用 get_device_bt960name 读取数据。
  case 0x1b:
    Api_BtDevice::get_device_bt960name(param_1);
    break;
  // 调用 get_device_bt960address 读取数据。
  case 0x1c:
    Api_BtDevice::get_device_bt960address(param_1);
    break;
  // 调用 get_device_bt960version 读取数据。
  case 0x1d:
    Api_BtDevice::get_device_bt960version(param_1);
    break;
  // 调用 get_device_bt960connmode 读取数据。
  case 0x1e:
    Api_BtDevice::get_device_bt960connmode(param_1);
    break;
  // 从参数表取值并调用 set_device_auto。
  case 0x1f:
    Api_BtDevice::set_device_auto(param_1,*(int *)param_4[1]);
    break;
  // 分派至 setBT936ConnMode。
  case 0x20:
    Api_BtDevice::setBT936ConnMode((int)param_1);
    break;
  // 分派至 setAudioMode。
  case 0x21:
    Api_BtDevice::setAudioMode((int)param_1);
    break;
  // 从参数表取出多项参数传给 rec_device_bt960connectionstatus。
  case 0x22:
    uVar1 = *(undefined4 *)param_4[1];
    std::__cxx11::string::string(asStack_30,(string *)param_4[2]);
    Api_BtDevice::rec_device_bt960connectionstatus(param_1,uVar1,asStack_30);
    goto LAB_00041838;
  // 从参数表取出多项参数传给 rec_device_bt960scandevice。
  case 0x23:
    puVar3 = (undefined4 *)param_4[1];
    local_34 = *(undefined4 *)param_4[2];
    memcpy(auStack_148,puVar3 + 3,0x114);
    Api_BtDevice::rec_device_bt960scandevice(param_1,*puVar3,puVar3[1],puVar3[2]);
    break;
  // 从参数表取值并调用 rec_device_bt960name。
  case 0x24:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    Api_BtDevice::rec_device_bt960name(param_1,asStack_30);
    goto LAB_00041838;
  // 从参数表取值并调用 rec_device_bt960vesion。
  case 0x25:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    Api_BtDevice::rec_device_bt960vesion(param_1,asStack_30);
    goto LAB_00041838;
  // 从参数表取值并调用 rec_device_bt960address。
  case 0x26:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    Api_BtDevice::rec_device_bt960address(param_1,asStack_30);
    goto LAB_00041838;
  // 从参数表取值并调用 rec_device_bt960pairlist。
  case 0x27:
    std::vector<_Pair_List,std::allocator<_Pair_List>>::vector
              ((vector<_Pair_List,std::allocator<_Pair_List>> *)asStack_30,(vector *)param_4[1]);
    Api_BtDevice::rec_device_bt960pairlist
              (param_1,(vector<_Pair_List,std::allocator<_Pair_List>> *)asStack_30);
LAB_000417dc:
    std::_Vector_base<_Pair_List,std::allocator<_Pair_List>>::~_Vector_base
              ((_Vector_base<_Pair_List,std::allocator<_Pair_List>> *)asStack_30);
    break;
  // 从参数表取值并调用 rec_device_bt960connmode。
  case 0x28:
    Api_BtDevice::rec_device_bt960connmode(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 rec_device_bt960OtaMode。
  case 0x29:
    Api_BtDevice::rec_device_bt960OtaMode(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 rec_device_bt960AteMode。
  case 0x2a:
    Api_BtDevice::rec_device_bt960AteMode(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取出多项参数传给 rec_device_bt960BatteryStatus。
  case 0x2b:
    uVar1 = *(undefined4 *)param_4[1];
    std::__cxx11::string::string(asStack_30,(string *)param_4[2]);
    Api_BtDevice::rec_device_bt960BatteryStatus(param_1,uVar1,asStack_30);
    goto LAB_00041838;
  // 从参数表取出多项参数传给 rec_device_bt960PrimaryDevice。
  case 0x2c:
    std::__cxx11::string::string(asStack_30,(string *)param_4[1]);
    Api_BtDevice::rec_device_bt960PrimaryDevice(param_1,asStack_30,*(undefined4 *)param_4[2]);
LAB_00041838:
    std::__cxx11::string::_M_dispose();
    break;
  // 分派至 set_device_bt960scanstop。
  case 0x2d:
    Api_BtDevice::set_device_bt960scanstop(param_1);
    break;
  // 分派至 openOta。
  case 0x2e:
    Api_BtDevice::openOta(param_1);
    break;
  // 分派至 closeOta。
  case 0x2f:
    Api_BtDevice::closeOta(param_1);
  }
  return;
}
