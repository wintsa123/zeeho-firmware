// 功能：CmdSocketClient：发送 CustomWallpaperTransferResp。
// 名称：sendCustomWallpaperTransferResp
// 地址：0x4aacc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::sendCustomWallpaperTransferResp(int) */

void __thiscall
apis::socket_l::CmdSocketClient::sendCustomWallpaperTransferResp(CmdSocketClient *this,int param_1)

{
  void *pvVar1;
  size_t __n;
  undefined4 uVar2;
  undefined4 *local_30;
  int local_2c;
  undefined4 local_28;
  void *local_24;
  int local_20;
  undefined4 local_1c;

  local_30 = (undefined4 *)0x0;
  local_2c = 0;
  local_28 = 0;
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_30,6);
  local_2c = (int)local_30 + 6;
  *local_30 = 0;
  *(undefined2 *)(local_30 + 1) = 0;
  *(undefined1 *)local_30 = 2;
  *(undefined1 *)((int)local_30 + 1) = 0;
  *(char *)((int)local_30 + 2) = (char)param_1;
  *(undefined1 *)((int)local_30 + 3) = 0;
  *(undefined1 *)(local_30 + 1) = 0;
  *(undefined1 *)((int)local_30 + 5) = 0;
  uVar2 = *(undefined4 *)(this + 0x178);
  local_24 = (void *)0x0;
  local_20 = 0;
  local_1c = 0;
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_24,
             local_2c - (int)local_30);
  __n = local_2c - (int)local_30;
  pvVar1 = local_24;
  if (__n != 0) {
    pvVar1 = memmove(local_24,local_30,__n);
  }
  local_20 = (int)pvVar1 + __n;
  MCUCOMModule::mcucom_set_common_send
            (uVar2,(_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_24);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_24);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_30);
  return;
}
