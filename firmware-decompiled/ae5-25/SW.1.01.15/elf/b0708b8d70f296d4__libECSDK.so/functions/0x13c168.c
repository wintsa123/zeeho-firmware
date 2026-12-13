// 功能：OTAManager：加载 OTAFileLists。
// 名称：loadOTAFileLists
// 地址：0x13c168
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::loadOTAFileLists() */

void __thiscall CarbitECSDK::OTAManager::loadOTAFileLists(OTAManager *this)

{
  int iVar1;
  size_t __n;
  OTAManager *pOVar2;
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  *p_Var3;
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  *p_Var4;
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  *p_Var5;

  p_Var5 = (_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0x48);
  p_Var4 = (_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0x54);
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear(p_Var5);
  p_Var3 = (_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0x60);
  *(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **
   )(this + 0x48) = p_Var5;
  *(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **
   )(this + 0x4c) = p_Var5;
  p_Var5 = (_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0x84);
  *(undefined4 *)(this + 0x50) = 0;
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear(p_Var4);
  *(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **
   )(this + 0x54) = p_Var4;
  *(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **
   )(this + 0x58) = p_Var4;
  p_Var4 = (_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0x78);
  *(undefined4 *)(this + 0x5c) = 0;
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear(p_Var3);
  *(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **
   )(this + 0x60) = p_Var3;
  *(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **
   )(this + 100) = p_Var3;
  p_Var3 = (_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0x6c);
  *(undefined4 *)(this + 0x68) = 0;
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear(p_Var5);
  *(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **
   )(this + 0x84) = p_Var5;
  *(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **
   )(this + 0x88) = p_Var5;
  *(undefined4 *)(this + 0x8c) = 0;
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear(p_Var4);
  *(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **
   )(this + 0x78) = p_Var4;
  *(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **
   )(this + 0x7c) = p_Var4;
  *(undefined4 *)(this + 0x80) = 0;
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear(p_Var3);
  *(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **
   )(this + 0x6c) = p_Var3;
  *(_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **
   )(this + 0x70) = p_Var3;
  *(undefined4 *)(this + 0x74) = 0;
  searchFiles(this,(string *)this);
  __n = *(size_t *)(this + 0x1c);
  if ((__n != *(size_t *)(this + 4)) ||
     ((__n != 0 && (iVar1 = memcmp(*(void **)(this + 0x18),*(void **)this,__n), iVar1 != 0)))) {
    searchFiles(this,(string *)(this + 0x18));
  }
  compressList(this);
  createBinResults(this);
  ecLog(1,1,"DEBUG","[OTAManager]showLists: reqList.size=%d",*(undefined4 *)(this + 0x50));
  for (pOVar2 = *(OTAManager **)(this + 0x48); pOVar2 != this + 0x48;
      pOVar2 = *(OTAManager **)pOVar2) {
    ecLog(1,1,"DEBUG","[OTAManager]showLists: [%s][%d][%s][%s]",*(undefined4 *)(pOVar2 + 0xc),
          *(undefined4 *)(pOVar2 + 0x24),*(undefined4 *)(pOVar2 + 0x2c),
          *(undefined4 *)(pOVar2 + 0x44));
  }
  ecLog(1,1,"DEBUG","[OTAManager]showLists: binList.size=%d",*(undefined4 *)(this + 0x5c));
  for (pOVar2 = *(OTAManager **)(this + 0x54); pOVar2 != this + 0x54;
      pOVar2 = *(OTAManager **)pOVar2) {
    ecLog(1,1,"DEBUG","[OTAManager]showLists: [%s][%d][%s][%s]",*(undefined4 *)(pOVar2 + 0xc),
          *(undefined4 *)(pOVar2 + 0x24),*(undefined4 *)(pOVar2 + 0x2c),
          *(undefined4 *)(pOVar2 + 0x44));
  }
  ecLog(1,1,"DEBUG","[OTAManager]showLists: iconList.size=%d",*(undefined4 *)(this + 0x80));
  for (pOVar2 = *(OTAManager **)(this + 0x78); pOVar2 != this + 0x78;
      pOVar2 = *(OTAManager **)pOVar2) {
    ecLog(1,1,"DEBUG","[OTAManager]showLists: [%s][%d][%s][%s]",*(undefined4 *)(pOVar2 + 0xc),
          *(undefined4 *)(pOVar2 + 0x24),*(undefined4 *)(pOVar2 + 0x2c),
          *(undefined4 *)(pOVar2 + 0x44));
  }
  ecLog(1,1,"DEBUG","[OTAManager]showLists: msgList.size=%d",*(undefined4 *)(this + 0x8c));
  for (pOVar2 = *(OTAManager **)(this + 0x84); pOVar2 != this + 0x84;
      pOVar2 = *(OTAManager **)pOVar2) {
    ecLog(1,1,"DEBUG","[OTAManager]showLists: [%s][%d][%s][%s]",*(undefined4 *)(pOVar2 + 0xc),
          *(undefined4 *)(pOVar2 + 0x24),*(undefined4 *)(pOVar2 + 0x2c),
          *(undefined4 *)(pOVar2 + 0x44));
  }
  ecLog(1,1,"DEBUG","[OTAManager]showLists: logList.size=%d",*(undefined4 *)(this + 0x74));
  for (pOVar2 = *(OTAManager **)(this + 0x6c); pOVar2 != this + 0x6c;
      pOVar2 = *(OTAManager **)pOVar2) {
    ecLog(1,1,"DEBUG","[OTAManager]showLists: [%s][%d][%d][%s][%s]",*(undefined4 *)(pOVar2 + 0xc),
          *(undefined4 *)(pOVar2 + 0x24),*(undefined4 *)(pOVar2 + 0x28),
          *(undefined4 *)(pOVar2 + 0x2c),*(undefined4 *)(pOVar2 + 0x44));
  }
  return;
}
