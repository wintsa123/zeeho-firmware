// 功能：实现 BTRfcommMgr_unbondCallBack：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BTRfcommMgr_unbondCallBack、AutoCheckApiTime::AutoCheckApiTime、getpid、push_back、_Vector_base，使用字符串 "BTRfcommMgr_unbondCallBack"，并访问全局量 LAB_00038626，根据条件分支处理。
// 名称：BTRfcommMgr_unbondCallBack
// 地址：0x38538
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTRfcommMgr_unbondCallBack(unsigned char*, int) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTRfcommMgr_unbondCallBack(SPBlueToothImpl *this,uchar *param_1,int param_2)

{
  bool bVar1;
  __pid_t _Var2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  _Rb_tree_node_base *p_Var6;
  code *pcVar7;
  uchar *local_6c;
  uchar *puStack_68;
  int local_64;
  uchar *local_60 [3];
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BTRfcommMgr_unbondCallBack",0xaee,0,20000000);
  piVar5 = *(int **)(this + 8);
  pcVar7 = *(code **)(*piVar5 + 0x290);
  _Var2 = getpid();
  iVar3 = (*pcVar7)(piVar5,param_1,param_2,_Var2);
  if (iVar3 == 0) {
    if (param_1 != (uchar *)0x0) {
      local_6c = (uchar *)0x0;
      puStack_68 = (uchar *)0x0;
      local_64 = 0;
      for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_6c,param_1 + iVar3)
        ;
      }
      p_Var6 = *(_Rb_tree_node_base **)(mUUidBondCallbackMultiMap + 0xc);
      do {
        if (p_Var6 == (_Rb_tree_node_base *)(mUUidBondCallbackMultiMap + 4)) {
LAB_00038626:
          std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_6c);
          AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
          return 0;
        }
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_60,
                   (vector *)(p_Var6 + 0x10));
        bVar1 = std::__equal<true>::equal<unsigned_char>(local_6c,puStack_68,local_60[0]);
        iVar3 = mUUidBondCallbackMultiMap;
        if (bVar1) {
          pvVar4 = (void *)std::_Rb_tree_rebalance_for_erase
                                     (p_Var6,(_Rb_tree_node_base *)(mUUidBondCallbackMultiMap + 4));
          std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)
                     ((int)pvVar4 + 0x10));
          operator_delete(pvVar4);
          *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
          std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_60);
          goto LAB_00038626;
        }
        std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_60);
        p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
      } while( true );
    }
    local_6c = (uchar *)iVar3;
    puStack_68 = (uchar *)iVar3;
    local_64 = iVar3;
    __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                        "SPBlueTooth.cpp","BTRfcommMgr_unbondCallBack",0xaf4);
  }
  else {
    __android_log_print(6,"SPBlueTooth",
                        "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                        "SPBlueTooth.cpp","BTRfcommMgr_unbondCallBack",0xaef);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
