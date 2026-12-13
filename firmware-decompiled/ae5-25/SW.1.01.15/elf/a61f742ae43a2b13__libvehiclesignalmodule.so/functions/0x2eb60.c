// 功能：VehicleSignalModule：设置 ValueTest。
// 名称：setValueTest
// 地址：0x2eb60
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::setValueTest() */

void VehicleSignalModule::setValueTest(void)

{
  uint uVar1;
  QDebug *pQVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  undefined4 local_30;
  char acStack_2c [4];
  undefined4 local_28;
  char *local_24;
  char *local_20;

  uVar1 = CfcpControl::getInstance();
  if (uVar1 == 0) {
    local_30 = 1;
    acStack_2c[0] = -0x13;
    acStack_2c[1] = '\x02';
    acStack_2c[2] = '\0';
    acStack_2c[3] = '\0';
    local_28 = "vehiclesignalmodule.cpp";
    local_24 = "void VehicleSignalModule::setValueTest()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2ed);
    QDebug::operator<<(pQVar2,"setValueTest---get cfcpctl error---");
    QDebug::~QDebug((QDebug *)&local_3c);
  }
  else {
    CfcpControl::startCFCP(uVar1);
    CfcpControl::setIntVehiclePropValue(uVar1,0x21407148,0);
    local_48 = (undefined4 *)0x0;
    local_44 = (undefined4 *)0x0;
    local_40 = 0;
    std::_Vector_base<int,std::allocator<int>>::_M_create_storage
              ((_Vector_base<int,std::allocator<int>> *)&local_48,7);
    local_44 = local_48 + 7;
    puVar3 = local_48;
    do {
      puVar4 = puVar3 + 1;
      *puVar3 = 1;
      puVar3 = puVar4;
    } while (local_44 != puVar4);
    std::vector<int,std::allocator<int>>::vector
              ((vector<int,std::allocator<int>> *)&local_30,(vector *)&local_48);
    CfcpControl::setIntVectorVehiclePropValue
              (uVar1,0x27410028,1,(vector<int,std::allocator<int>> *)&local_30);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)&local_30);
    local_30._0_1_ = 'I';
    local_30._1_1_ = ' ';
    local_30._2_1_ = 'L';
    local_30._3_1_ = 'o';
    builtin_strncpy(acStack_2c,"ve Y",4);
    local_28 = (char *)CONCAT13(local_28._3_1_,0x21756f);
    local_3c = (char *)0x0;
    local_38 = (char *)0x0;
    local_34 = (char *)0x0;
    local_3c = operator_new(0xb);
    local_38 = local_3c + 0xb;
    *(char (*) [4])(local_3c + 4) = acStack_2c;
    *(undefined4 *)local_3c = local_30;
    *(undefined2 *)(local_3c + 8) = (undefined2)local_28;
    local_3c[10] = local_28._2_1_;
    local_34 = local_38;
    FUN_0002d3d0((vector<int,std::allocator<int>> *)&local_30,"HWCR01-V03");
    CfcpControl::setStringVehiclePropValue
              (uVar1,0x21107132,0,(vector<int,std::allocator<int>> *)&local_30);
    std::__cxx11::string::_M_dispose();
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)&local_48);
  }
  return;
}
