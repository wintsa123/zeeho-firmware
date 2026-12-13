// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、BlueToothModule::IsBtServiceEable 的调用。
// 名称：getPairedDevice
// 地址：0x34aac
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* DeviceListBluetooth::getPairedDevice() */

void __thiscall DeviceListBluetooth::getPairedDevice(DeviceListBluetooth *this)

{
  _Rb_tree_node *p_Var1;
  int iVar2;
  QDebug *pQVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  undefined4 *puVar10;
  int iVar11;
  _Rb_tree_node_base *p_Var12;
  BlueToothModule *pBVar13;
  _Rb_tree_node_base *p_Var14;
  bool bVar15;
  int local_d0;
  AutoPrint aAStack_b8 [8];
  uint local_b0;
  uint local_ac;
  undefined8 local_a8;
  undefined1 *local_a0;
  undefined4 uStack_9c;
  undefined1 local_98 [15];
  byte bStack_89;
  _Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
  *local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  uint local_60;
  uint local_5c;
  _Rb_tree_node *local_58;
  _Rb_tree_node_base *local_54;
  _Rb_tree_node_base *local_50;
  uint local_4c;
  string asStack_48 [28];

  AutoPrint::AutoPrint(aAStack_b8,"devicelistbluetooth.cpp","getPairedDevice");
  iVar2 = BlueToothModule::IsBtServiceEable(*(BlueToothModule **)(this + 8));
  if (iVar2 == 0) {
    local_60 = 1;
    local_5c = 0x93;
    local_58 = (_Rb_tree_node *)0x49a26;
    local_54 = (_Rb_tree_node_base *)0x49cb0;
    local_50 = (_Rb_tree_node_base *)0x46ecc;
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_88,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[devicelistbluetooth]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x93);
    QDebug::operator<<(pQVar3,"IsBtServiceEable is false.\n");
  }
  else {
    piVar4 = (int *)BlueToothModule::btGetBondedDevicelist();
    if (piVar4 != (int *)0x0) {
      std::
      _Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
      ::_M_erase((_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
                  *)(this + 0x18),*(_Rb_tree_node **)(this + 0x20));
      *(undefined4 *)(this + 0x20) = 0;
      *(undefined4 *)(this + 0x2c) = 0;
      local_d0 = 0;
      p_Var14 = (_Rb_tree_node_base *)(this + 0x1c);
      *(_Rb_tree_node_base **)(this + 0x24) = p_Var14;
      *(_Rb_tree_node_base **)(this + 0x28) = p_Var14;
      for (; local_d0 < *piVar4; local_d0 = local_d0 + 1) {
        local_a0 = local_98;
        uStack_9c = 0;
        local_98[0] = 0;
        puVar10 = (undefined4 *)(local_d0 * 0x28 + piVar4[1]);
        local_88 = (_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
                    *)*puVar10;
        uStack_84 = puVar10[1];
        uStack_80 = puVar10[2];
        uStack_7c = puVar10[3];
        local_a8 = 0;
        local_b0 = 0;
        local_ac = 0;
        local_78 = puVar10[4];
        uStack_74 = puVar10[5];
        uStack_70 = puVar10[6];
        uStack_6c = puVar10[7];
        local_68 = puVar10[8];
        uStack_64 = puVar10[9];
        std::__cxx11::string::operator=((string *)&local_a0,"");
        iVar5 = BlueToothModule::btGetHfpConnectionState(*(_BTAddr **)(this + 8));
        if (iVar5 == 2) {
          local_b0 = local_b0 | 1;
        }
        iVar5 = BlueToothModule::btGetA2dpConnectionState(*(_BTAddr **)(this + 8));
        if (iVar5 == 2) {
          local_b0 = local_b0 | 2;
        }
        local_ac = local_ac | 3;
        uVar6 = (uint)local_a8;
        uVar7 = local_a8._4_4_;
        iVar5 = 0;
        iVar11 = 6;
        while (iVar11 != 0) {
          uVar7 = uVar7 << 8 | uVar6 >> 0x18;
          uVar6 = uVar6 << 8 | (uint)(byte)local_98[iVar11 + 0xf];
          iVar5 = iVar2;
          iVar11 = iVar11 + -1;
        }
        if (iVar5 != 0) {
          local_a8 = CONCAT44(uVar7,uVar6);
        }
        std::__cxx11::string::operator=((string *)&local_a0,(char *)((int)&uStack_84 + 2));
        local_58 = (_Rb_tree_node *)local_b0;
        local_60 = (uint)local_a8;
        local_5c = local_a8._4_4_;
        local_50 = (_Rb_tree_node_base *)(uint)local_a8;
        local_4c = local_a8._4_4_;
        local_54 = (_Rb_tree_node_base *)local_ac;
        std::__cxx11::string::string(asStack_48,(string *)&local_a0);
        uVar7 = local_5c;
        uVar6 = local_60;
        p_Var9 = *(_Rb_tree_node_base **)(this + 0x20);
        iVar5 = iVar2;
        p_Var12 = p_Var14;
        while (p_Var8 = p_Var9, p_Var8 != (_Rb_tree_node_base *)0x0) {
          bVar15 = *(uint *)(p_Var8 + 0x14) <= local_5c;
          if (local_5c == *(uint *)(p_Var8 + 0x14)) {
            bVar15 = *(uint *)(p_Var8 + 0x10) <= local_60;
          }
          if (bVar15) {
            p_Var9 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
            iVar5 = 0;
          }
          else {
            p_Var9 = *(_Rb_tree_node_base **)(p_Var8 + 8);
            iVar5 = iVar2;
          }
          p_Var12 = p_Var8;
        }
        if (iVar5 == 0) {
          p_Var9 = p_Var12;
LAB_00034ccc:
          bVar15 = uVar7 <= *(uint *)(p_Var9 + 0x14);
          if (*(uint *)(p_Var9 + 0x14) == uVar7) {
            bVar15 = uVar6 <= *(uint *)(p_Var9 + 0x10);
          }
          if (!bVar15) goto LAB_00034cdc;
        }
        else {
          if (*(_Rb_tree_node_base **)(this + 0x24) != p_Var12) {
            p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var12);
            goto LAB_00034ccc;
          }
LAB_00034cdc:
          if (p_Var14 == p_Var12) {
            iVar5 = iVar2;
          }
          else {
            bVar15 = *(uint *)(p_Var12 + 0x14) <= uVar7;
            if (uVar7 == *(uint *)(p_Var12 + 0x14)) {
              bVar15 = *(uint *)(p_Var12 + 0x10) <= uVar6;
            }
            if (bVar15) {
              iVar5 = 0;
            }
            else {
              iVar5 = 1;
            }
          }
          p_Var9 = operator_new(0x40);
          *(uint *)(p_Var9 + 0x10) = local_60;
          *(uint *)(p_Var9 + 0x14) = local_5c;
          *(_Rb_tree_node **)(p_Var9 + 0x18) = local_58;
          *(_Rb_tree_node_base **)(p_Var9 + 0x1c) = local_54;
          *(_Rb_tree_node_base **)(p_Var9 + 0x20) = local_50;
          *(uint *)(p_Var9 + 0x24) = local_4c;
          std::__cxx11::string::string((string *)(p_Var9 + 0x28),asStack_48);
          std::_Rb_tree_insert_and_rebalance(SUB41(iVar5,0),p_Var9,p_Var12,p_Var14);
          *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + 1;
        }
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
      }
      local_54 = (_Rb_tree_node_base *)&local_5c;
      pBVar13 = *(BlueToothModule **)(this + 8);
      local_5c = 0;
      local_58 = (_Rb_tree_node *)0x0;
      local_4c = 0;
      local_50 = local_54;
      if (*(_Rb_tree_node **)(this + 0x20) != (_Rb_tree_node *)0x0) {
        local_88 = (_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
                    *)&local_60;
        local_58 = std::
                   _Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
                   ::
                   _M_copy<std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::_Alloc_node>
                             ((_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
                               *)&local_60,*(_Rb_tree_node **)(this + 0x20),local_54,
                              (_Alloc_node *)&local_88);
        p_Var1 = local_58;
        do {
          local_54 = (_Rb_tree_node_base *)p_Var1;
          p_Var1 = (_Rb_tree_node *)*(_Rb_tree_node_base **)(local_54 + 8);
        } while (*(_Rb_tree_node_base **)(local_54 + 8) != (_Rb_tree_node_base *)0x0);
        p_Var1 = local_58;
        do {
          local_50 = (_Rb_tree_node_base *)p_Var1;
          p_Var1 = (_Rb_tree_node *)*(_Rb_tree_node_base **)(local_50 + 0xc);
        } while (*(_Rb_tree_node_base **)(local_50 + 0xc) != (_Rb_tree_node_base *)0x0);
        local_4c = *(uint *)(this + 0x2c);
      }
      BlueToothModule::refreshBtOnlineDevices
                (pBVar13,(_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
                          *)&local_60);
      std::
      _Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
      ::~_Rb_tree((_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
                   *)&local_60);
      goto LAB_00034b90;
    }
    local_60 = 1;
    local_5c = 0x99;
    local_58 = (_Rb_tree_node *)0x49a26;
    local_54 = (_Rb_tree_node_base *)0x49cb0;
    local_50 = (_Rb_tree_node_base *)0x46ecc;
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_88,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[devicelistbluetooth]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x99);
    QDebug::operator<<(pQVar3,"bonded devicelist is false.\n");
  }
  QDebug::~QDebug((QDebug *)&local_88);
LAB_00034b90:
  AutoPrint::~AutoPrint(aAStack_b8);
  return;
}
