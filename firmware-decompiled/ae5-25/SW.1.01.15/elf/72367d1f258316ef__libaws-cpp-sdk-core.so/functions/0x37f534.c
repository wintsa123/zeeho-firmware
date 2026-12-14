// 功能：RequestCompression 的 compress 实现：按指定压缩算法压缩输入字节缓冲，成功时输出压缩数据并返回状态。
// 名称：compress
// 地址：0x37f534
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RequestCompression::compress(std::shared_ptr<std::iostream >,
   Aws::Client::CompressionAlgorithm const&) const */

Outcome<std::shared_ptr<std::iostream>,bool> *
Aws::Client::RequestCompression::compress
          (Outcome<std::shared_ptr<std::iostream>,bool> *param_1,undefined4 param_2,
          __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *param_3,
          CompressionAlgorithm *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  ostream *poVar4;
  uint *puVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  longlong lVar9;
  undefined4 local_19c;
  ulong uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  uint local_18c;
  ulong uStack_188;
  undefined4 local_184;
  ulong uStack_180;
  undefined4 local_17c;
  ulong uStack_178;
  undefined4 local_174;
  ulong uStack_170;
  undefined4 local_16c;
  ulong uStack_168;
  ostringstream aoStack_164 [200];
  Aws aAStack_9c [4];
  Aws aAStack_98 [4];
  shared_ptr<std::iostream> asStack_94 [8];
  uint local_8c;
  fpos afStack_88 [20];
  shared_ptr asStack_74 [10];
  bool local_6a;
  bool local_69;
  bool local_68;
  bool local_67;
  bool local_66;
  bool local_65;
  Client aCStack_64 [27];
  bool local_49;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int local_34;
  int *local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int *local_1c;
  int *local_18;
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
    lVar9 = std::fpos::operator_cast_to_long_long(afStack_88);
    local_8c = (uint)lVar9;
    uVar2 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(param_3);
    std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              (param_3);
    std::istream::seekg(uVar2,extraout_r1_00,0,0,0);
    local_1c = (int *)Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_164);
      poVar4 = std::operator<<((ostream *)aoStack_164,"Compressing request of ");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,local_8c);
      std::operator<<(poVar4," bytes.");
      (**(code **)(*local_1c + 0x14))(local_1c,6,"RequestCompression",aoStack_164);
      std::__cxx11::ostringstream::~ostringstream(aoStack_164);
    }
    MakeShared<std::__cxx11::stringstream>((char *)asStack_74);
    std::shared_ptr<std::iostream>::shared_ptr<std::__cxx11::stringstream,void>
              (asStack_94,asStack_74);
    std::shared_ptr<std::__cxx11::stringstream>::~shared_ptr
              ((shared_ptr<std::__cxx11::stringstream> *)asStack_74);
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)asStack_94);
    if (bVar1) {
      local_20 = 0;
      local_14 = 0;
      uStack_198 = *(ulong *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_19c = 0;
      local_18c = 0;
      local_184 = 0;
      local_17c = 0;
      local_174 = 0;
      local_16c = 0;
      uStack_188 = uStack_198;
      uStack_180 = uStack_198;
      uStack_178 = uStack_198;
      uStack_170 = uStack_198;
      uStack_168 = uStack_198;
      MakeUniqueArray<unsigned_char>(aAStack_98,0x403e8,"RequestCompressionAlloc");
      bVar1 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)aAStack_98);
      if (bVar1) {
        MakeUniqueArray<unsigned_char>(aAStack_9c,0x403e8,"RequestCompressionAlloc");
        bVar1 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)aAStack_9c);
        if (bVar1) {
          local_17c = 0;
          uStack_178 = 0;
          local_174 = 0;
          local_24 = 0x1f;
          local_28 = 8;
          local_20 = deflateInit2_(&local_19c,0xffffffff,8,0x1f,8,0,"1.2.11",0x38);
          if (local_20 == 0) {
            local_8c = local_8c + 1;
            local_2c = 0;
            do {
              puVar5 = std::min<unsigned_int>(&local_8c,(uint *)&DAT_005872fc);
              local_2c = *puVar5;
              pcVar6 = (char *)std::
                               __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->(param_3);
              iVar3 = std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                                ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)
                                 aAStack_98);
              piVar7 = (int *)std::istream::read(pcVar6,iVar3);
              iVar3 = std::ios::operator!((ios *)((int)piVar7 + *(int *)(*piVar7 + -0xc)));
              if (iVar3 != 0) {
                std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
                operator->(param_3);
                iVar3 = std::ios::eof();
                if (iVar3 == 0) {
                  local_30 = (int *)Utils::Logging::GetLogSystem();
                  if ((local_30 == (int *)0x0) ||
                     (iVar3 = (**(code **)(*local_30 + 8))(local_30), iVar3 < 2)) {
                    bVar1 = false;
                  }
                  else {
                    bVar1 = true;
                  }
                  if (bVar1) {
                    std::__cxx11::ostringstream::ostringstream(aoStack_164);
                    std::operator<<((ostream *)aoStack_164,
                                    "Uncompress request failed to read from stream");
                    (**(code **)(*local_30 + 0x14))(local_30,2,"RequestCompression",aoStack_164);
                    std::__cxx11::ostringstream::~ostringstream(aoStack_164);
                  }
                  local_66 = false;
                  Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_66);
                  goto LAB_0037fccc;
                }
                local_14 = 4;
              }
              if (local_8c < local_2c) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("streamSize >= toRead",
                              "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/client/RequestCompression.cpp"
                              ,0x9e,
                              "iostream_outcome Aws::Client::RequestCompression::compress(std::shared_ptr<std::basic_iostream<char> >, const Aws::Client::CompressionAlgorithm&) const"
                             );
              }
              local_8c = local_8c - local_2c;
              if (local_14 == 4) {
                uStack_198 = local_2c - 1;
              }
              else {
                uStack_198 = local_2c;
              }
              local_19c = std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                                    ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)
                                     aAStack_98);
              do {
                local_18c = 0x403e8;
                local_190 = std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                                      ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *
                                       )aAStack_9c);
                local_20 = deflate(&local_19c,local_14);
                if (0x403e8 < local_18c) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("ZLIB_CHUNK >= strm.avail_out",
                                "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/client/RequestCompression.cpp"
                                ,0xab,
                                "iostream_outcome Aws::Client::RequestCompression::compress(std::shared_ptr<std::basic_iostream<char> >, const Aws::Client::CompressionAlgorithm&) const"
                               );
                }
                local_34 = 0x403e8 - local_18c;
                iVar3 = std::
                        __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
                        operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)asStack_94);
                iVar8 = std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                                  ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)
                                   aAStack_9c);
                piVar7 = (int *)std::ostream::write((char *)(iVar3 + 8),iVar8);
                iVar3 = std::ios::operator!((ios *)((int)piVar7 + *(int *)(*piVar7 + -0xc)));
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
                    std::__cxx11::ostringstream::ostringstream(aoStack_164);
                    std::operator<<((ostream *)aoStack_164,
                                    "Compressed request failed to write to output stream");
                    (**(code **)(*local_3c + 0x14))(local_3c,2,"RequestCompression",aoStack_164);
                    std::__cxx11::ostringstream::~ostringstream(aoStack_164);
                  }
                  local_65 = false;
                  Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_65);
                  goto LAB_0037fccc;
                }
              } while (local_18c == 0);
              if (uStack_198 != 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("strm.avail_in == 0",
                              "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/client/RequestCompression.cpp"
                              ,0xb3,
                              "iostream_outcome Aws::Client::RequestCompression::compress(std::shared_ptr<std::basic_iostream<char> >, const Aws::Client::CompressionAlgorithm&) const"
                             );
              }
            } while (local_14 != 4);
            if (local_20 != 1) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("ret == Z_STREAM_END",
                            "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/client/RequestCompression.cpp"
                            ,0xb5,
                            "iostream_outcome Aws::Client::RequestCompression::compress(std::shared_ptr<std::basic_iostream<char> >, const Aws::Client::CompressionAlgorithm&) const"
                           );
            }
            local_38 = (int *)Utils::Logging::GetLogSystem();
            if ((local_38 == (int *)0x0) ||
               (iVar3 = (**(code **)(*local_38 + 8))(local_38), iVar3 < 6)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              std::__cxx11::ostringstream::ostringstream(aoStack_164);
              poVar4 = std::operator<<((ostream *)aoStack_164,"Compressed request to: ");
              poVar4 = (ostream *)std::ostream::operator<<(poVar4,uStack_188);
              std::operator<<(poVar4," bytes");
              (**(code **)(*local_38 + 0x14))(local_38,6,"RequestCompression",aoStack_164);
              std::__cxx11::ostringstream::~ostringstream(aoStack_164);
            }
            deflateEnd(&local_19c);
            Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome
                      (param_1,(shared_ptr *)asStack_94);
          }
          else {
            local_67 = false;
            Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_67);
          }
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
            std::__cxx11::ostringstream::ostringstream(aoStack_164);
            std::operator<<((ostream *)aoStack_164,"Failed to allocate out buffer while compressing"
                           );
            (**(code **)(*local_40 + 0x14))(local_40,2,"RequestCompression",aoStack_164);
            std::__cxx11::ostringstream::~ostringstream(aoStack_164);
          }
          local_68 = false;
          Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_68);
        }
LAB_0037fccc:
        std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::~unique_ptr
                  ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)aAStack_9c);
      }
      else {
        local_44 = (int *)Utils::Logging::GetLogSystem();
        if ((local_44 == (int *)0x0) || (iVar3 = (**(code **)(*local_44 + 8))(local_44), iVar3 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_164);
          std::operator<<((ostream *)aoStack_164,"Failed to allocate in buffer while compressing");
          (**(code **)(*local_44 + 0x14))(local_44,2,"RequestCompression",aoStack_164);
          std::__cxx11::ostringstream::~ostringstream(aoStack_164);
        }
        local_69 = false;
        Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_69);
      }
      std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::~unique_ptr
                ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)aAStack_98);
    }
    else {
      local_48 = (int *)Utils::Logging::GetLogSystem();
      if ((local_48 == (int *)0x0) || (iVar3 = (**(code **)(*local_48 + 8))(local_48), iVar3 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_164);
        std::operator<<((ostream *)aoStack_164,"Failed to allocate output while compressing");
        (**(code **)(*local_48 + 0x14))(local_48,2,"RequestCompression",aoStack_164);
        std::__cxx11::ostringstream::~ostringstream(aoStack_164);
      }
      local_6a = false;
      Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_6a);
    }
    std::shared_ptr<std::iostream>::~shared_ptr(asStack_94);
  }
  else {
    local_18 = (int *)Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_164);
      poVar4 = std::operator<<((ostream *)aoStack_164,
                               "Compress request requested in runtime without support: ");
      GetCompressionAlgorithmId_abi_cxx11_(aCStack_64,param_4);
      std::operator<<(poVar4,(string *)aCStack_64);
      std::__cxx11::string::~string((string *)aCStack_64);
      (**(code **)(*local_18 + 0x14))(local_18,2,"RequestCompression",aoStack_164);
      std::__cxx11::ostringstream::~ostringstream(aoStack_164);
    }
    local_49 = false;
    Utils::Outcome<std::shared_ptr<std::iostream>,bool>::Outcome(param_1,&local_49);
  }
  return param_1;
}
