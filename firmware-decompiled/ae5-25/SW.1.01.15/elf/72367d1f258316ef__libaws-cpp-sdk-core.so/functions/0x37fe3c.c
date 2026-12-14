// 功能：RequestCompression 的 uncompress 实现：按指定压缩算法解压输入字节缓冲，校验结果并输出解压后的数据。
// 名称：uncompress
// 地址：0x37fe3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RequestCompression::uncompress(std::shared_ptr<std::iostream >,
   Aws::Client::CompressionAlgorithm const&) const */

Outcome<std::shared_ptr<std::iostream>,bool> *
Aws::Client::RequestCompression::uncompress
          (Outcome<std::shared_ptr<std::iostream>,bool> *param_1,undefined4 param_2,
          __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *param_3,
          CompressionAlgorithm *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  ostream *poVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  longlong lVar8;
  undefined4 local_1a4;
  ulong uStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  int local_194;
  ulong uStack_190;
  undefined4 local_18c;
  ulong uStack_188;
  undefined4 local_184;
  ulong uStack_180;
  undefined4 local_17c;
  ulong uStack_178;
  undefined4 local_174;
  ulong uStack_170;
  ostringstream aoStack_16c [200];
  Aws aAStack_a4 [4];
  Aws aAStack_a0 [4];
  shared_ptr<std::iostream> asStack_9c [8];
  uint local_94;
  fpos afStack_90 [16];
  shared_ptr asStack_80 [10];
  bool local_76;
  bool local_75;
  bool local_74;
  bool local_73;
  bool local_72;
  bool local_71;
  bool local_70;
  bool local_6f;
  bool local_6e;
  bool local_6d;
  Client aCStack_6c [27];
  bool local_51;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  undefined4 local_24;
  int *local_20;
  int *local_1c;
  ulong local_18;
  int local_14;

  if (*(int *)param_4 == 1) {
    uVar2 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(param_3);
    std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              (param_3);
    std::istream::seekg(uVar2,extraout_r1,0,0,2);
    std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              (param_3);
    std::istream::tellg();
    lVar8 = std::fpos::operator_cast_to_long_long(afStack_90);
    local_94 = (uint)lVar8;
    uVar2 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(param_3);
    std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              (param_3);
    std::istream::seekg(uVar2,extraout_r1_00,0,0,0);
    local_20 = (int *)Utils::Logging::GetLogSystem();
    if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_16c);
      poVar4 = std::operator<<((ostream *)aoStack_16c,"Uncompressing request of ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,local_94);
      std::operator<<(poVar4," bytes.");
      (**(code **)(*local_20 + 0x14))(local_20,6,"RequestCompression",aoStack_16c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_16c);
    }
    MakeShared<std::__cxx11::stringstream>((char *)asStack_80);
    std::shared_ptr<std::iostream>::shared_ptr<std::__cxx11::stringstream,void>
              (asStack_9c,asStack_80);
    std::shared_ptr<std::__cxx11::stringstream>::~shared_ptr
              ((shared_ptr<std::__cxx11::stringstream> *)asStack_80);
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)asStack_9c);
    if (bVar1) {
      local_14 = 0;
      uStack_1a0 = *(ulong *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_198 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1a4 = 0;
      local_194 = 0;
      local_18c = 0;
      local_184 = 0;
      local_17c = 0;
      local_174 = 0;
      uStack_190 = uStack_1a0;
      uStack_188 = uStack_1a0;
      uStack_180 = uStack_1a0;
      uStack_178 = uStack_1a0;
      uStack_170 = uStack_1a0;
      MakeUniqueArray<unsigned_char>(aAStack_a0,0x403e8,"RequestCompressionAlloc");
      bVar1 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)aAStack_a0);
      if (bVar1) {
        MakeUniqueArray<unsigned_char>(aAStack_a4,0x403e8,"RequestCompressionAlloc");
        bVar1 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)aAStack_a4);
        if (bVar1) {
          local_184 = 0;
          uStack_180 = 0;
          local_17c = 0;
          uStack_1a0 = 0;
          local_1a4 = 0;
          local_24 = 0x1f;
          local_14 = inflateInit2_(&local_1a4,0x1f,"1.2.11",0x38);
          if (local_14 == 0) {
            local_94 = local_94 + 1;
            do {
              if (local_94 < 0x403e8) {
                local_18 = local_94;
              }
              else {
                local_18 = 0x403e8;
              }
              if (local_18 == 0) break;
              pcVar5 = (char *)std::
                               __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->(param_3);
              iVar3 = std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                                ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)
                                 aAStack_a0);
              piVar6 = (int *)std::istream::read(pcVar5,iVar3);
              iVar3 = std::ios::operator!((ios *)((int)piVar6 + *(int *)(*piVar6 + -0xc)));
              if (iVar3 != 0) {
                std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
                operator->(param_3);
                iVar3 = std::ios::eof();
                if (iVar3 == 0) {
                  local_28 = (int *)Utils::Logging::GetLogSystem();
                  if ((local_28 == (int *)0x0) ||
                     (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 2)) {
                    bVar1 = false;
                  }
                  else {
                    bVar1 = true;
                  }
                  if (bVar1) {
                    std::__cxx11::ostringstream::ostringstream(aoStack_16c);
                    std::operator<<((ostream *)aoStack_16c,
                                    "Compress request failed to read from stream");
                    (**(code **)(*local_28 + 0x14))(local_28,2,"RequestCompression",aoStack_16c);
                    std::__cxx11::ostringstream::~ostringstream(aoStack_16c);
                  }
                  local_72 = false;
                  Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_72);
                  goto LAB_003807a8;
                }
                local_18 = local_18 - 1;
              }
              uStack_1a0 = local_18;
              local_1a4 = std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                                    ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)
                                     aAStack_a0);
              do {
                local_194 = 0x403e8;
                local_198 = std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                                      ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *
                                       )aAStack_a4);
                local_14 = inflate(&local_1a4,0);
                if (local_14 == 2) {
                  local_2c = (int *)Utils::Logging::GetLogSystem();
                  if ((local_2c == (int *)0x0) ||
                     (iVar3 = (**(code **)(*local_2c + 8))(local_2c), iVar3 < 2)) {
                    bVar1 = false;
                  }
                  else {
                    bVar1 = true;
                  }
                  if (bVar1) {
                    std::__cxx11::ostringstream::ostringstream(aoStack_16c);
                    std::operator<<((ostream *)aoStack_16c,
                                    "Compressed request failed to inflate with code: Z_NEED_DICT");
                    (**(code **)(*local_2c + 0x14))(local_2c,2,"RequestCompression",aoStack_16c);
                    std::__cxx11::ostringstream::~ostringstream(aoStack_16c);
                  }
                  local_71 = false;
                  Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_71);
                  goto LAB_003807a8;
                }
                if (local_14 < 3) {
                  if (local_14 == -4) {
                    inflateEnd(&local_1a4);
                    local_34 = (int *)Utils::Logging::GetLogSystem();
                    if ((local_34 == (int *)0x0) ||
                       (iVar3 = (**(code **)(*local_34 + 8))(local_34), iVar3 < 2)) {
                      bVar1 = false;
                    }
                    else {
                      bVar1 = true;
                    }
                    if (bVar1) {
                      std::__cxx11::ostringstream::ostringstream(aoStack_16c);
                      std::operator<<((ostream *)aoStack_16c,
                                      "Compressed request failed to inflate with code: Z_MEM_ERROR")
                      ;
                      (**(code **)(*local_34 + 0x14))(local_34,2,"RequestCompression",aoStack_16c);
                      std::__cxx11::ostringstream::~ostringstream(aoStack_16c);
                    }
                    local_6f = false;
                    Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_6f);
                    goto LAB_003807a8;
                  }
                  if (local_14 == -3) {
                    local_30 = (int *)Utils::Logging::GetLogSystem();
                    if ((local_30 == (int *)0x0) ||
                       (iVar3 = (**(code **)(*local_30 + 8))(local_30), iVar3 < 2)) {
                      bVar1 = false;
                    }
                    else {
                      bVar1 = true;
                    }
                    if (bVar1) {
                      std::__cxx11::ostringstream::ostringstream(aoStack_16c);
                      std::operator<<((ostream *)aoStack_16c,
                                      "Compressed request failed to inflate with code: Z_DATA_ERROR"
                                     );
                      (**(code **)(*local_30 + 0x14))(local_30,2,"RequestCompression",aoStack_16c);
                      std::__cxx11::ostringstream::~ostringstream(aoStack_16c);
                    }
                    local_70 = false;
                    Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_70);
                    goto LAB_003807a8;
                  }
                }
                local_38 = 0x403e8 - local_194;
                iVar3 = std::
                        __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
                        operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)asStack_9c);
                iVar7 = std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                                  ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)
                                   aAStack_a4);
                piVar6 = (int *)std::ostream::write((char *)(iVar3 + 8),iVar7);
                iVar3 = std::ios::operator!((ios *)((int)piVar6 + *(int *)(*piVar6 + -0xc)));
                if (iVar3 != 0) {
                  local_3c = (int *)Utils::Logging::GetLogSystem();
                  if ((local_3c == (int *)0x0) ||
                     (iVar3 = (**(code **)(*local_3c + 8))(local_3c), iVar3 < 2)) {
                    bVar1 = false;
                  }
                  else {
                    bVar1 = true;
                  }
                  if (bVar1) {
                    std::__cxx11::ostringstream::ostringstream(aoStack_16c);
                    std::operator<<((ostream *)aoStack_16c,
                                    "Uncompressed request failed to write to output stream");
                    (**(code **)(*local_3c + 0x14))(local_3c,2,"RequestCompression",aoStack_16c);
                    std::__cxx11::ostringstream::~ostringstream(aoStack_16c);
                  }
                  local_6e = false;
                  Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_6e);
                  goto LAB_003807a8;
                }
              } while (local_194 == 0);
            } while (local_14 != 1);
            inflateEnd(&local_1a4);
            if (local_14 == 1) {
              local_44 = (int *)Utils::Logging::GetLogSystem();
              if ((local_44 == (int *)0x0) ||
                 (iVar3 = (**(code **)(*local_44 + 8))(local_44), iVar3 < 6)) {
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
              if (bVar1) {
                std::__cxx11::ostringstream::ostringstream(aoStack_16c);
                poVar4 = std::operator<<((ostream *)aoStack_16c,"Decompressed request to: ");
                poVar4 = (ostream *)std::ostream::operator<<(poVar4,uStack_190);
                std::operator<<(poVar4," bytes");
                (**(code **)(*local_44 + 0x14))(local_44,6,"RequestCompression",aoStack_16c);
                std::__cxx11::ostringstream::~ostringstream(aoStack_16c);
              }
              Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome
                        (param_1,(shared_ptr *)asStack_9c);
            }
            else {
              local_40 = (int *)Utils::Logging::GetLogSystem();
              if ((local_40 == (int *)0x0) ||
                 (iVar3 = (**(code **)(*local_40 + 8))(local_40), iVar3 < 2)) {
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
              if (bVar1) {
                std::__cxx11::ostringstream::ostringstream(aoStack_16c);
                std::operator<<((ostream *)aoStack_16c,
                                "Failed to decompress after read input completely");
                (**(code **)(*local_40 + 0x14))(local_40,2,"RequestCompression",aoStack_16c);
                std::__cxx11::ostringstream::~ostringstream(aoStack_16c);
              }
              local_6d = false;
              Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_6d);
            }
          }
          else {
            local_73 = false;
            Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_73);
          }
        }
        else {
          local_48 = (int *)Utils::Logging::GetLogSystem();
          if ((local_48 == (int *)0x0) ||
             (iVar3 = (**(code **)(*local_48 + 8))(local_48), iVar3 < 2)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_16c);
            std::operator<<((ostream *)aoStack_16c,
                            "Failed to allocate out buffer while uncompressing");
            (**(code **)(*local_48 + 0x14))(local_48,2,"RequestCompression",aoStack_16c);
            std::__cxx11::ostringstream::~ostringstream(aoStack_16c);
          }
          local_74 = false;
          Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_74);
        }
LAB_003807a8:
        std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::~unique_ptr
                  ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)aAStack_a4);
      }
      else {
        local_4c = (int *)Utils::Logging::GetLogSystem();
        if ((local_4c == (int *)0x0) || (iVar3 = (**(code **)(*local_4c + 8))(local_4c), iVar3 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_16c);
          std::operator<<((ostream *)aoStack_16c,"Failed to allocate in buffer while uncompressing")
          ;
          (**(code **)(*local_4c + 0x14))(local_4c,2,"RequestCompression",aoStack_16c);
          std::__cxx11::ostringstream::~ostringstream(aoStack_16c);
        }
        local_75 = false;
        Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_75);
      }
      std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::~unique_ptr
                ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)aAStack_a0);
    }
    else {
      local_50 = (int *)Utils::Logging::GetLogSystem();
      if ((local_50 == (int *)0x0) || (iVar3 = (**(code **)(*local_50 + 8))(local_50), iVar3 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_16c);
        std::operator<<((ostream *)aoStack_16c,"Failed to allocate output while uncompressing");
        (**(code **)(*local_50 + 0x14))(local_50,2,"RequestCompression",aoStack_16c);
        std::__cxx11::ostringstream::~ostringstream(aoStack_16c);
      }
      local_76 = false;
      Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_76);
    }
    std::shared_ptr<std::iostream>::~shared_ptr(asStack_9c);
  }
  else {
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_16c);
      poVar4 = std::operator<<((ostream *)aoStack_16c,
                               "Uncompress request requested in runtime without support: ");
      GetCompressionAlgorithmId_abi_cxx11_(aCStack_6c,param_4);
      std::operator<<(poVar4,(string *)aCStack_6c);
      std::__cxx11::string::~string((string *)aCStack_6c);
      (**(code **)(*local_1c + 0x14))(local_1c,2,"RequestCompression",aoStack_16c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_16c);
    }
    local_51 = false;
    Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_51);
  }
  return param_1;
}
