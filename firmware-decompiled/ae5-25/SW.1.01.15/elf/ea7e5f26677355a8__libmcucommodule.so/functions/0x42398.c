// 功能：功能未能确认；可见对 vector、CfcpControl::setBytesVehiclePropValue 的调用。
// 名称：mcucom_tx_DownLinkData
// 地址：0x42398
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_tx_DownLinkData(std::vector<unsigned char, std::allocator<unsigned char> >)
    */

void MCUCOMModule::mcucom_tx_DownLinkData
               (int param_1,vector *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  vector *pvStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar3 = *(int *)(param_1 + 0x101538);
  if (iVar3 != 0) {
    pvStack_1c = param_2;
    uStack_18 = param_3;
    uStack_14 = param_4;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&pvStack_1c,param_2);
    CfcpControl::setBytesVehiclePropValue
              (iVar3,0x21709521,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&pvStack_1c
               ,param_1);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&pvStack_1c);
    bVar2 = 0;
    do {
      uVar1 = (uint)bVar2;
      bVar2 = bVar2 + 1;
    } while (uVar1 < (uint)(*(int *)(param_2 + 4) - *(int *)param_2));
  }
  return;
}
