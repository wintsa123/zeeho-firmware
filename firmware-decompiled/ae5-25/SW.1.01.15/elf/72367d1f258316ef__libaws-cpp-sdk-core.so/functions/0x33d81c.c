// 功能：CryptoBuffer::Slice：断言 sizeOfSlice 不超过当前长度，按 sliceSize 向上取整创建 Array<CryptoBuffer>，逐块拷贝源字节填充每个分片。
// 名称：Slice
// 地址：0x33d81c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::CryptoBuffer::Slice(unsigned int) const */

uint Aws::Utils::CryptoBuffer::Slice(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  CryptoBuffer *pCVar5;
  type *ptVar6;
  undefined4 uVar7;
  Array<unsigned_char> *in_r1;
  int extraout_r1;
  uint extraout_r1_00;
  uint in_r2;
  CryptoBuffer aCStack_3c [12];
  CryptoBuffer aCStack_30 [12];
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;

  uVar1 = Array<unsigned_char>::GetLength(in_r1);
  if (uVar1 < in_r2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("sizeOfSlice <= GetLength()",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Array.cpp"
                  ,0x10,
                  "Aws::Utils::Array<Aws::Utils::CryptoBuffer> Aws::Utils::CryptoBuffer::Slice(size_t) const"
                 );
  }
  iVar2 = Array<unsigned_char>::GetLength(in_r1);
  local_24 = __aeabi_uidiv(in_r2 + iVar2 + -1,in_r2);
  local_14 = 0;
  Array<Aws::Utils::CryptoBuffer>::Array((Array<Aws::Utils::CryptoBuffer> *)param_1,local_24);
  for (local_18 = 0; local_18 < local_24 - 1; local_18 = local_18 + 1) {
    CryptoBuffer(aCStack_3c,in_r2);
    local_1c = 0;
    while (uVar1 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_3c),
          local_1c < uVar1) {
      puVar3 = (undefined1 *)Array<unsigned_char>::GetItem(in_r1,local_14 + local_1c);
      puVar4 = (undefined1 *)
               Array<unsigned_char>::operator[]((Array<unsigned_char> *)aCStack_3c,local_1c);
      *puVar4 = *puVar3;
      local_1c = local_1c + 1;
    }
    local_14 = in_r2 + local_14;
    pCVar5 = (CryptoBuffer *)
             Array<Aws::Utils::CryptoBuffer>::operator[]
                       ((Array<Aws::Utils::CryptoBuffer> *)param_1,local_18);
    ptVar6 = std::move<Aws::Utils::CryptoBuffer&>(aCStack_3c);
    operator=(pCVar5,(CryptoBuffer *)ptVar6);
    ~CryptoBuffer(aCStack_3c);
  }
  uVar7 = Array<unsigned_char>::GetLength(in_r1);
  __aeabi_uidivmod(uVar7,in_r2);
  if (extraout_r1 != 0) {
    uVar7 = Array<unsigned_char>::GetLength(in_r1);
    __aeabi_uidivmod(uVar7,in_r2);
    in_r2 = extraout_r1_00;
  }
  CryptoBuffer(aCStack_30,in_r2);
  local_20 = 0;
  while (uVar1 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)aCStack_30),
        local_20 < uVar1) {
    puVar3 = (undefined1 *)Array<unsigned_char>::GetItem(in_r1,local_14 + local_20);
    puVar4 = (undefined1 *)
             Array<unsigned_char>::operator[]((Array<unsigned_char> *)aCStack_30,local_20);
    *puVar4 = *puVar3;
    local_20 = local_20 + 1;
  }
  iVar2 = Array<Aws::Utils::CryptoBuffer>::GetLength((Array<Aws::Utils::CryptoBuffer> *)param_1);
  pCVar5 = (CryptoBuffer *)
           Array<Aws::Utils::CryptoBuffer>::operator[]
                     ((Array<Aws::Utils::CryptoBuffer> *)param_1,iVar2 - 1);
  ptVar6 = std::move<Aws::Utils::CryptoBuffer&>(aCStack_30);
  operator=(pCVar5,(CryptoBuffer *)ptVar6);
  ~CryptoBuffer(aCStack_30);
  return param_1;
}
