// 功能：SymmetricCryptoBufSrc::seekoff：仅接受 openmode=8 的请求，取当前流位置并用 ComputeAbsSeekPosition 换算目标；回退时重置 cipher 与底层流、丢弃输入缓冲后重新解密前进，成功返回目标 fpos，失败返回 -1。
// 名称：seekoff
// 地址：0x3501e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSrc::seekoff(long long, std::_Ios_Seekdir,
   std::_Ios_Openmode) */

undefined4 *
Aws::Utils::Crypto::SymmetricCryptoBufSrc::seekoff
          (undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uchar *puVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  code *pcVar8;
  longlong lVar9;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 *local_114 [2];
  CryptoBuffer aCStack_10c [12];
  Array<char> aAStack_100 [12];
  CryptoBuffer aCStack_f4 [12];
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  fpos afStack_d8 [16];
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  uint local_b8;
  CryptoBuffer aCStack_b4 [12];
  CryptoBuffer aCStack_a8 [12];
  CryptoBuffer aCStack_9c [12];
  CryptoBuffer aCStack_90 [12];
  CryptoBuffer aCStack_84 [12];
  CryptoBuffer aCStack_78 [12];
  CryptoBuffer aCStack_6c [12];
  vector avStack_60 [12];
  CryptoBuffer **local_54;
  undefined4 local_50;
  CryptoBuffer *local_4c;
  CryptoBuffer *local_48;
  allocator<Aws::Utils::Array<unsigned_char>*> aaStack_44 [4];
  CryptoBuffer aCStack_40 [12];
  uint local_34;
  char *local_30;
  int local_2c;
  char *local_28;
  uint local_24;
  undefined8 local_20;
  uint local_18;
  uint local_14;

  local_114[0] = param_1;
  if (param_6 != 8) goto LAB_00350828;
  std::istream::tellg();
  std::fpos<__mbstate_t>::fpos(CONCAT44(afStack_d8,afStack_d8));
  bVar1 = std::operator==((fpos *)&local_e8,afStack_d8);
  if (bVar1) {
    std::ios::clear(*(int *)(param_2 + 0x30) + *(int *)(**(int **)(param_2 + 0x30) + -0xc),0);
    std::istream::seekg(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x30),0,0,2);
    std::istream::tellg();
    local_e8 = local_130;
    uStack_e4 = uStack_12c;
    uStack_e0 = uStack_128;
    uStack_dc = uStack_124;
  }
  local_20 = ComputeAbsSeekPosition(param_2,uStack_e4,param_3,param_4,param_5);
  local_24 = (uint)local_20;
  lVar9 = std::fpos::operator_cast_to_long_long((fpos *)&local_e8);
  local_14 = (uint)lVar9;
  if (local_14 == local_24) {
    *local_114[0] = local_e8;
    local_114[0][1] = uStack_e4;
    local_114[0][2] = uStack_e0;
    local_114[0][3] = uStack_dc;
    return local_114[0];
  }
  if (local_24 < local_14) {
    (**(code **)(**(int **)(param_2 + 0x2c) + 0x1c))
              (*(undefined4 *)(param_2 + 0x2c),(int)((ulonglong)lVar9 >> 0x20));
    std::ios::clear(*(int *)(param_2 + 0x30) + *(int *)(**(int **)(param_2 + 0x30) + -0xc),0);
    uVar6 = *(undefined4 *)(param_2 + 0x30);
    std::fpos<__mbstate_t>::fpos(CONCAT44(&local_c8,&local_c8));
    std::istream::seekg(uVar6,uStack_bc,local_c8,uStack_c4,local_c0,uStack_bc);
    param_2[0x38] = '\0';
    local_14 = 0;
  }
  CryptoBuffer::CryptoBuffer(aCStack_f4,0);
  while( true ) {
    iVar2 = (**(code **)(**(int **)(param_2 + 0x2c) + 8))(*(undefined4 *)(param_2 + 0x2c));
    if (((iVar2 == 0) || (local_24 <= local_14)) || (param_2[0x38] == '\x01')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) break;
    local_b8 = local_24 - local_14;
    puVar3 = std::min<unsigned_int>(&local_b8,(uint *)(param_2 + 0x3c));
    local_34 = *puVar3;
    Array<char>::Array(aAStack_100,local_34);
    local_18 = 0;
    bVar1 = std::ios::operator_cast_to_bool
                      ((ios *)(*(int *)(param_2 + 0x30) +
                              *(int *)(**(int **)(param_2 + 0x30) + -0xc)));
    if (bVar1) {
      pcVar7 = *(char **)(param_2 + 0x30);
      iVar2 = Array<char>::GetUnderlyingData(aAStack_100);
      std::istream::read(pcVar7,iVar2);
      local_18 = std::istream::gcount();
    }
    if (local_18 == 0) {
      if (*(int *)(param_2 + 0x34) == 0) {
        (**(code **)(**(int **)(param_2 + 0x2c) + 0x10))(aCStack_84,*(undefined4 *)(param_2 + 0x2c))
        ;
        CryptoBuffer::operator=(aCStack_f4,aCStack_84);
        CryptoBuffer::~CryptoBuffer(aCStack_84);
      }
      else {
        (**(code **)(**(int **)(param_2 + 0x2c) + 0x18))(aCStack_78,*(undefined4 *)(param_2 + 0x2c))
        ;
        CryptoBuffer::operator=(aCStack_f4,aCStack_78);
        CryptoBuffer::~CryptoBuffer(aCStack_78);
      }
      param_2[0x38] = '\x01';
    }
    else if (*(int *)(param_2 + 0x34) == 0) {
      uVar6 = *(undefined4 *)(param_2 + 0x2c);
      pcVar8 = *(code **)(**(int **)(param_2 + 0x2c) + 0xc);
      puVar4 = (uchar *)Array<char>::GetUnderlyingData(aAStack_100);
      CryptoBuffer::CryptoBuffer(aCStack_a8,puVar4,local_18);
      (*pcVar8)(aCStack_b4,uVar6,aCStack_a8);
      CryptoBuffer::operator=(aCStack_f4,aCStack_b4);
      CryptoBuffer::~CryptoBuffer(aCStack_b4);
      CryptoBuffer::~CryptoBuffer(aCStack_a8);
    }
    else {
      uVar6 = *(undefined4 *)(param_2 + 0x2c);
      pcVar8 = *(code **)(**(int **)(param_2 + 0x2c) + 0x14);
      puVar4 = (uchar *)Array<char>::GetUnderlyingData(aAStack_100);
      CryptoBuffer::CryptoBuffer(aCStack_90,puVar4,local_18);
      (*pcVar8)(aCStack_9c,uVar6,aCStack_90);
      CryptoBuffer::operator=(aCStack_f4,aCStack_9c);
      CryptoBuffer::~CryptoBuffer(aCStack_9c);
      CryptoBuffer::~CryptoBuffer(aCStack_90);
    }
    iVar2 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_f4);
    local_14 = local_14 + iVar2;
    Array<char>::~Array(aAStack_100);
  }
  iVar2 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_f4);
  if (iVar2 == 0) {
LAB_0035062a:
    bVar1 = false;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_2 + 0x2c) + 8))(*(undefined4 *)(param_2 + 0x2c));
    if (iVar2 == 0) goto LAB_0035062a;
    bVar1 = true;
  }
  if (bVar1) {
    CryptoBuffer::CryptoBuffer(aCStack_10c,*(uint *)(param_2 + 0x40));
    local_4c = aCStack_10c;
    local_48 = aCStack_f4;
    local_54 = &local_4c;
    local_50 = 2;
    std::allocator<Aws::Utils::Array<unsigned_char>*>::allocator(aaStack_44);
    std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
    ::vector(avStack_60,local_54,local_50,aaStack_44);
    CryptoBuffer::CryptoBuffer(aCStack_6c,avStack_60);
    CryptoBuffer::operator=((CryptoBuffer *)(param_2 + 0x20),aCStack_6c);
    CryptoBuffer::~CryptoBuffer(aCStack_6c);
    std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
    ::~vector((vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
               *)avStack_60);
    std::allocator<Aws::Utils::Array<unsigned_char>*>::~allocator(aaStack_44);
    if (local_14 < local_24) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("seekTo <= index",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/CryptoBuf.cpp"
                    ,100,
                    "virtual std::basic_streambuf<char>::pos_type Aws::Utils::Crypto::SymmetricCryptoBufSrc::seekoff(std::basic_streambuf<char>::off_type, std::ios_base::seekdir, std::ios_base::openmode)"
                   );
    }
    if (local_24 < local_14) {
      local_2c = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_f4);
      local_2c = (local_24 - local_14) + local_2c;
    }
    else {
      local_2c = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_f4);
    }
    local_30 = (char *)Array<unsigned_char>::GetUnderlyingData
                                 ((Array<unsigned_char> *)(param_2 + 0x20));
    pcVar7 = local_30 + local_2c + *(int *)(param_2 + 0x40);
    Array<unsigned_char>::GetLength((Array<unsigned_char> *)(param_2 + 0x20));
    std::streambuf::setg(param_2,local_30,pcVar7);
    std::fpos<__mbstate_t>::fpos(CONCAT44(local_114,local_114[0]));
    CryptoBuffer::~CryptoBuffer(aCStack_10c);
    bVar1 = false;
  }
  else if (local_24 == 0) {
    CryptoBuffer::CryptoBuffer(aCStack_40,*(uint *)(param_2 + 0x40));
    CryptoBuffer::operator=((CryptoBuffer *)(param_2 + 0x20),aCStack_40);
    CryptoBuffer::~CryptoBuffer(aCStack_40);
    iVar2 = Array<unsigned_char>::GetUnderlyingData((Array<unsigned_char> *)(param_2 + 0x20));
    iVar5 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)(param_2 + 0x20));
    local_28 = (char *)(iVar5 + iVar2);
    std::streambuf::setg(param_2,local_28,local_28);
    std::fpos<__mbstate_t>::fpos(CONCAT44(local_114,local_114[0]));
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  CryptoBuffer::~CryptoBuffer(aCStack_f4);
  if (!bVar1) {
    return local_114[0];
  }
LAB_00350828:
  std::fpos<__mbstate_t>::fpos(CONCAT44(local_114,local_114[0]));
  return local_114[0];
}
