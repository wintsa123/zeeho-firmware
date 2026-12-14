// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 empty、size、allocator、vector、data，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a4804
// 地址：0x1a4804
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

vector<unsigned_char,std::allocator<unsigned_char>> *
FUN_001a4804(vector<unsigned_char,std::allocator<unsigned_char>> *param_1,int param_2,
            vector<unsigned_char,std::allocator<unsigned_char>> *param_3)

{
  int iVar1;
  uchar *out;
  uchar *in;
  EVP_CIPHER_CTX *ctx;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_2c [12];
  uint local_20;
  allocator<unsigned_char> aaStack_1c [8];

  iVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(param_3);
  if (iVar1 == 0) {
    iVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_3);
    local_20 = iVar1 + 0x20U;
    std::allocator<unsigned_char>::allocator(aaStack_1c);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              (avStack_2c,iVar1 + 0x20U,(allocator *)aaStack_1c);
    std::allocator<unsigned_char>::~allocator(aaStack_1c);
    ctx = *(EVP_CIPHER_CTX **)(param_2 + 0x48);
    out = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_2c);
    in = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_3);
    iVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_3);
    iVar1 = EVP_DecryptUpdate(ctx,out,(int *)&local_20,in,iVar1);
    if (iVar1 == 0) {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(param_1);
    }
    else {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(avStack_2c,local_20);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(param_1,(vector *)avStack_2c)
      ;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_2c);
  }
  else {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(param_1);
  }
  return param_1;
}
