// 功能：功能未能确认；可见对 vector、CfcpControl::setBytesVehiclePropValue 的调用。
// 名称：mcucom_set_BT_Name
// 地址：0x423e4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_set_BT_Name(std::vector<unsigned char, std::allocator<unsigned char> >) */

undefined4
MCUCOMModule::mcucom_set_BT_Name(int param_1,vector *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  vector *pvStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar4 = *(int *)(param_1 + 0x101538);
  if (iVar4 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    pvStack_1c = param_2;
    uStack_18 = param_3;
    uStack_14 = param_4;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&pvStack_1c,param_2);
    CfcpControl::setBytesVehiclePropValue
              (iVar4,0x21707704,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&pvStack_1c
               ,param_1);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&pvStack_1c);
    bVar3 = 0;
    do {
      uVar2 = (uint)bVar3;
      bVar3 = bVar3 + 1;
    } while (uVar2 < (uint)(*(int *)(param_2 + 4) - *(int *)param_2));
    uVar1 = 1;
  }
  return uVar1;
}
