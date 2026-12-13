// 功能：ProfileConnectManager：读取 HandleByAddressAndIndex。
// 名称：getHandleByAddressAndIndex
// 地址：0x44ef0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ProfileConnectManager::getHandleByAddressAndIndex(spbt::_BTAddr*, unsigned int, unsigned
   int*) */

undefined1 __thiscall
spbt::ProfileConnectManager::getHandleByAddressAndIndex
          (ProfileConnectManager *this,_BTAddr *param_1,uint param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar3;
  BlueToothSemWaitAndPost aBStack_60 [4];
  undefined1 *local_5c;
  uchar *local_58;
  uchar *puStack_54;
  undefined4 local_50;
  uchar *local_4c [3];
  _Rb_tree a_Stack_40 [4];
  undefined1 auStack_3c [8];
  undefined1 *local_34;

  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_60,(sem_t *)(this + 0x3c),
             "BluetoothCallBackEventHandler/ProfileConnectManager.cpp","getHandleByAddressAndIndex",
             0x16b);
  if (param_1 == (_BTAddr *)0x0) {
    __android_log_print(6,"ProfileConnectManager",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/ProfileConnectManager.cpp",
                        "getHandleByAddressAndIndex",0x16d);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  std::
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
  ::_Rb_tree(a_Stack_40);
  uVar2 = 0;
  local_5c = local_34;
  do {
    if (local_5c == auStack_3c) {
      uVar3 = 0;
LAB_00044fae:
      std::
      _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
      ::~_Rb_tree((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                   *)a_Stack_40);
      BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_60);
      return uVar3;
    }
    local_58 = (uchar *)0x0;
    puStack_54 = (uchar *)0x0;
    local_50 = 0;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_58,0,param_1,
               param_1 + 6);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_4c,
               (vector *)(local_5c + 0x10));
    bVar1 = std::__equal<true>::equal<unsigned_char>(local_58,puStack_54,local_4c[0]);
    if (bVar1) {
      if (uVar2 == param_2) {
        *param_3 = *(uint *)(local_5c + 0x1c);
        std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_4c);
        std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_58);
        uVar3 = 1;
        goto LAB_00044fae;
      }
      uVar2 = uVar2 + 1;
    }
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_4c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_58);
    FUN_00044390(&local_5c);
  } while( true );
}
