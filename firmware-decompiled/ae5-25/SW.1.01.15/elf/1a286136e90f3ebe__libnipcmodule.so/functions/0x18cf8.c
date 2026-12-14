// 功能：ipc_set_dataToMCU：取 Api_VeData 的油量字节与本对象摄像头开关，组装4字节下行报文经 mcucom_tx_DownLinkData 发送。
// 名称：ipc_set_dataToMCU
// 地址：0x18cf8
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_set_dataToMCU() */

void __thiscall IpcModule::ipc_set_dataToMCU(IpcModule *this)

{
  undefined1 *puVar1;
  IpcModule *pIVar2;
  undefined4 uVar3;
  int iVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_30 [12];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_24 [16];

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((uint)avStack_30,(allocator *)0x4);
  if (*(int *)(this + 0xc) != 0) {
    iVar4 = *(int *)(this + 0x1c);
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_30,0);
    *puVar1 = *(undefined1 *)(iVar4 + 0x75);
    pIVar2 = (IpcModule *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_30,1)
    ;
    *pIVar2 = this[0x2a];
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_30,2);
    *puVar1 = 0;
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_30,3);
    *puVar1 = 0;
    uVar3 = *(undefined4 *)(this + 0xc);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              (avStack_24,(vector *)avStack_30);
    MCUCOMModule::mcucom_tx_DownLinkData(uVar3,avStack_24);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_24);
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_30);
  return;
}
