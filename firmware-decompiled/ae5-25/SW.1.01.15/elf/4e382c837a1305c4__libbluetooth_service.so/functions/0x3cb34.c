// 功能：实现 btRfcommMgr_getUUidByHandle：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btRfcommMgr_getUUidByHandle、__android_log_print、ProfileConnectManager::getInstance、abort、_Rb_tree，使用字符串 "BlueToothImpl"，并访问全局量 LAB_00044c28，根据条件分支处理。
// 名称：btRfcommMgr_getUUidByHandle
// 地址：0x3cb34
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btRfcommMgr_getUUidByHandle(unsigned int, std::vector<unsigned char,
   std::allocator<unsigned char> >*) */

undefined4 __thiscall
spbt::BlueTooth::btRfcommMgr_getUUidByHandle(BlueTooth *this,uint param_1,vector *param_2)

{
  ProfileConnectManager *this_00;
  uint uVar1;
  uint uVar2;
  void *__dest;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  void *__dest_00;
  undefined1 *puVar6;
  undefined1 *__src;
  void *__src_00;
  undefined1 *puStack_50;
  undefined1 *puStack_4c;
  int iStack_48;
  _Rb_tree a_Stack_40 [4];
  undefined1 auStack_3c [8];
  undefined1 *puStack_34;

  this_00 = (ProfileConnectManager *)
            __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btRfcommMgr_getUUidByHandle");
  ProfileConnectManager::getInstance(this_00);
  if (param_2 == (vector *)0x0) {
    __android_log_print(6,"ProfileConnectManager",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/ProfileConnectManager.cpp","getUUidByHandle",
                        0x152);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  std::
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
  ::_Rb_tree(a_Stack_40);
  puStack_50 = puStack_34;
  do {
    if (puStack_50 == auStack_3c) {
      uVar4 = 0;
LAB_00044c28:
      std::
      _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
      ::~_Rb_tree((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                   *)a_Stack_40);
      return uVar4;
    }
    if (*(uint *)(puStack_50 + 0x1c) == param_1) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&puStack_4c,
                 (vector *)(puStack_50 + 0x10));
      for (puVar6 = puStack_4c; 0 < iStack_48 - (int)puVar6; puVar6 = puVar6 + 1) {
        __src = *(undefined1 **)(param_2 + 4);
        if (__src == *(undefined1 **)(param_2 + 8)) {
          uVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_check_len
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2,1,
                             "vector::_M_realloc_insert");
          __src_00 = *(void **)param_2;
          iVar3 = *(int *)(param_2 + 4);
          sVar5 = (int)__src - (int)__src_00;
          if (uVar1 == 0) {
            __dest = (void *)0x0;
          }
          else {
            uVar2 = uVar1;
            if ((int)uVar1 < 0) {
              std::__throw_bad_alloc();
              std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                        ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&puStack_4c);
              std::
              _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
              ::~_Rb_tree((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                           *)a_Stack_40);
              uVar2 = __cxa_end_cleanup();
            }
            __dest = operator_new(uVar2);
          }
          *(undefined1 *)((int)__dest + sVar5) = *puVar6;
          if (0 < (int)sVar5) {
            memmove(__dest,__src_00,sVar5);
          }
          __dest_00 = (void *)(sVar5 + 1 + (int)__dest);
          sVar5 = iVar3 - (int)__src;
          if (0 < (int)sVar5) {
            memmove(__dest_00,__src,sVar5);
          }
          if (__src_00 != (void *)0x0) {
            operator_delete(__src_00);
          }
          *(void **)param_2 = __dest;
          *(size_t *)(param_2 + 4) = (int)__dest_00 + sVar5;
          *(uint *)(param_2 + 8) = (int)__dest + uVar1;
        }
        else {
          *__src = *puVar6;
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
        }
      }
      uVar4 = 1;
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&puStack_4c);
      goto LAB_00044c28;
    }
    FUN_00044390(&puStack_50);
  } while( true );
}
