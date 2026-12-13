// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：EVP_MD_size
// 地址：0x1d4480
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_MD_size(EVP_MD *md)

{
  if (md == (EVP_MD *)0x0) {
    ERR_put_error(6,0xa2,0x9f,"evp_lib.c",0x139);
    return -1;
  }
  return md->md_size;
}
