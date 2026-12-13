// 功能：RfcommFilterEventHandler：读取 UUidFromEvent。
// 名称：getUUidFromEvent
// 地址：0x413d0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RfcommFilterEventHandler::getUUidFromEvent(spbt::BTRfcommEventType, void*,
   std::vector<unsigned char, std::allocator<unsigned char> >*) */

undefined4 __thiscall
spbt::RfcommFilterEventHandler::getUUidFromEvent
          (undefined4 param_1,uint param_2,int param_3,uchar *param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_4 == (uchar *)0x0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/RfcommFilterEventHandler.cpp",
                        "getUUidFromEvent",0x17);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_3 == 0) {
switchD_00041404_default:
    uVar1 = 0;
  }
  else {
    switch(param_2) {
    case 0:
      for (; param_2 < *(uint *)(param_3 + 4); param_2 = param_2 + 1) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
                  (param_4);
      }
      break;
    case 1:
      for (uVar2 = 0; uVar2 < *(uint *)(param_3 + 4); uVar2 = uVar2 + 1) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
                  (param_4);
      }
      break;
    case 2:
      for (uVar2 = 0; uVar2 < *(uint *)(param_3 + 8); uVar2 = uVar2 + 1) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
                  (param_4);
      }
      break;
    case 3:
      for (uVar2 = 0; uVar2 < *(uint *)(param_3 + 8); uVar2 = uVar2 + 1) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
                  (param_4);
      }
      break;
    case 4:
      for (uVar2 = 0; uVar2 < *(uint *)(param_3 + 4); uVar2 = uVar2 + 1) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(param_4);
      }
      break;
    case 5:
      for (uVar2 = 0; uVar2 < *(uint *)(param_3 + 8); uVar2 = uVar2 + 1) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
                  (param_4);
      }
      break;
    default:
      goto switchD_00041404_default;
    }
    uVar1 = 1;
  }
  return uVar1;
}
