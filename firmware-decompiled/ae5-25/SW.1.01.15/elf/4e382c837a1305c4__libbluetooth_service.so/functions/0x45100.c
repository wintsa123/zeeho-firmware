// 功能：ProfileConnectManager：判断是否为 RfcommDeviceHandleConnected。
// 名称：isRfcommDeviceHandleConnected
// 地址：0x45100
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ProfileConnectManager::isRfcommDeviceHandleConnected(spbt::_BTAddr*, unsigned char*, int)
    */

undefined1 __thiscall
spbt::ProfileConnectManager::isRfcommDeviceHandleConnected
          (ProfileConnectManager *this,_BTAddr *param_1,uchar *param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined1 uVar4;
  BlueToothSemWaitAndPost aBStack_64 [4];
  uint local_60;
  undefined1 *local_5c;
  uchar *local_58;
  uchar *puStack_54;
  undefined4 local_50;
  uchar *local_4c [3];
  _Rb_tree a_Stack_40 [4];
  undefined1 auStack_3c [8];
  undefined1 *local_34;

  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_64,(sem_t *)(this + 0x3c),
             "BluetoothCallBackEventHandler/ProfileConnectManager.cpp",
             "isRfcommDeviceHandleConnected",0x1bb);
  local_60 = 0;
  iVar3 = getHandleByUUidAndAddress(this,param_1,param_2,param_3,&local_60);
  uVar4 = 0;
  if (iVar3 != 0) {
    local_58 = (uchar *)0x0;
    puStack_54 = (uchar *)0x0;
    local_50 = 0;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_58,0,param_1,
               param_1 + 6);
    uVar1 = local_60;
    std::
    _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
    ::_Rb_tree(a_Stack_40);
    local_5c = local_34;
    while (local_5c != auStack_3c) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_4c,
                 (vector *)(local_5c + 0x10));
      if (uVar1 == *(uint *)(local_5c + 0x1c)) {
        bVar2 = std::__equal<true>::equal<unsigned_char>(local_58,puStack_54,local_4c[0]);
        if (bVar2) {
          std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_4c);
          uVar4 = 1;
          goto LAB_0004519e;
        }
      }
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_4c);
      FUN_00044390(&local_5c);
    }
    uVar4 = 0;
LAB_0004519e:
    std::
    _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
    ::~_Rb_tree((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                 *)a_Stack_40);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_58);
  }
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_64);
  return uVar4;
}
