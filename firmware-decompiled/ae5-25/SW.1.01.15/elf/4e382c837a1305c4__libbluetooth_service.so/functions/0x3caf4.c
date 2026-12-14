// 功能：实现 btRfcommMgr_isRfcommDeviceHandleConnected：解析输入并执行相应处理流程；调用 spbt::BlueTooth::btRfcommMgr_isRfcommDeviceHandleConnected、__android_log_print、ProfileConnectManager::getInstance、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、ProfileConnectManager::getHandle…
// 名称：btRfcommMgr_isRfcommDeviceHandleConnected
// 地址：0x3caf4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btRfcommMgr_isRfcommDeviceHandleConnected(spbt::_BTAddr*, unsigned char*, int)
    */

undefined1 __thiscall
spbt::BlueTooth::btRfcommMgr_isRfcommDeviceHandleConnected
          (BlueTooth *this,_BTAddr *param_1,uchar *param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  ProfileConnectManager *pPVar3;
  int iVar4;
  undefined1 uVar5;
  BlueToothSemWaitAndPost aBStack_64 [4];
  uint uStack_60;
  undefined1 *puStack_5c;
  uchar *puStack_58;
  uchar *puStack_54;
  undefined4 uStack_50;
  uchar *apuStack_4c [3];
  _Rb_tree a_Stack_40 [4];
  undefined1 auStack_3c [8];
  undefined1 *puStack_34;

  pPVar3 = (ProfileConnectManager *)
           __android_log_print(3,"BlueToothImpl","[%s:%d]\n",
                               "btRfcommMgr_isRfcommDeviceHandleConnected");
  pPVar3 = (ProfileConnectManager *)ProfileConnectManager::getInstance(pPVar3);
  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_64,(sem_t *)(pPVar3 + 0x3c),
             "BluetoothCallBackEventHandler/ProfileConnectManager.cpp",
             "isRfcommDeviceHandleConnected",0x1bb);
  uStack_60 = 0;
  iVar4 = ProfileConnectManager::getHandleByUUidAndAddress
                    (pPVar3,param_1,param_2,param_3,&uStack_60);
  uVar5 = 0;
  if (iVar4 != 0) {
    puStack_58 = (uchar *)0x0;
    puStack_54 = (uchar *)0x0;
    uStack_50 = 0;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&puStack_58,0,param_1,
               param_1 + 6);
    uVar1 = uStack_60;
    std::
    _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
    ::_Rb_tree(a_Stack_40);
    puStack_5c = puStack_34;
    while (puStack_5c != auStack_3c) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)apuStack_4c,
                 (vector *)(puStack_5c + 0x10));
      if ((uVar1 == *(uint *)(puStack_5c + 0x1c)) &&
         (bVar2 = std::__equal<true>::equal<unsigned_char>(puStack_58,puStack_54,apuStack_4c[0]),
         bVar2)) {
        std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)apuStack_4c);
        uVar5 = 1;
        goto LAB_0004519e;
      }
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)apuStack_4c);
      FUN_00044390(&puStack_5c);
    }
    uVar5 = 0;
LAB_0004519e:
    std::
    _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
    ::~_Rb_tree((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                 *)a_Stack_40);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&puStack_58);
  }
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_64);
  return uVar5;
}
