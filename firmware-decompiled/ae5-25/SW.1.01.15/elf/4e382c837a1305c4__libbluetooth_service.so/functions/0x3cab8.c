// 功能：实现 btRfcommMgr_isRfcommDeviceHandleConnected：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btRfcommMgr_isRfcommDeviceHandleConnected、__android_log_print、ProfileConnectManager::getInstance、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、abort，使用字符串 "BlueToothImpl"，并访问全…
// 名称：btRfcommMgr_isRfcommDeviceHandleConnected
// 地址：0x3cab8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btRfcommMgr_isRfcommDeviceHandleConnected(spbt::_BTAddr*, unsigned int) */

undefined1 __thiscall
spbt::BlueTooth::btRfcommMgr_isRfcommDeviceHandleConnected
          (BlueTooth *this,_BTAddr *param_1,uint param_2)

{
  bool bVar1;
  ProfileConnectManager *this_00;
  int iVar2;
  undefined1 uVar3;
  BlueToothSemWaitAndPost aBStack_60 [4];
  undefined1 *puStack_5c;
  uchar *puStack_58;
  uchar *puStack_54;
  undefined4 uStack_50;
  uchar *apuStack_4c [3];
  _Rb_tree a_Stack_40 [4];
  undefined1 auStack_3c [8];
  undefined1 *puStack_34;

  this_00 = (ProfileConnectManager *)
            __android_log_print(3,"BlueToothImpl","[%s:%d]\n",
                                "btRfcommMgr_isRfcommDeviceHandleConnected");
  iVar2 = ProfileConnectManager::getInstance(this_00);
  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_60,(sem_t *)(iVar2 + 0x3c),
             "BluetoothCallBackEventHandler/ProfileConnectManager.cpp",
             "isRfcommDeviceHandleConnected",399);
  if (param_1 == (_BTAddr *)0x0) {
    __android_log_print(6,"ProfileConnectManager",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/ProfileConnectManager.cpp",
                        "isRfcommDeviceHandleConnected",0x191);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puStack_58 = (uchar *)0x0;
  puStack_54 = (uchar *)0x0;
  uStack_50 = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&puStack_58,0,param_1,
             param_1 + 6);
  std::
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
  ::_Rb_tree(a_Stack_40);
  puStack_5c = puStack_34;
  do {
    if (puStack_5c == auStack_3c) {
      uVar3 = 0;
LAB_000450aa:
      std::
      _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
      ::~_Rb_tree((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                   *)a_Stack_40);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&puStack_58);
      BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_60);
      return uVar3;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)apuStack_4c,
               (vector *)(puStack_5c + 0x10));
    if ((param_2 == *(uint *)(puStack_5c + 0x1c)) &&
       (bVar1 = std::__equal<true>::equal<unsigned_char>(puStack_58,puStack_54,apuStack_4c[0]),
       bVar1)) {
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)apuStack_4c);
      uVar3 = 1;
      goto LAB_000450aa;
    }
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)apuStack_4c);
    FUN_00044390(&puStack_5c);
  } while( true );
}
