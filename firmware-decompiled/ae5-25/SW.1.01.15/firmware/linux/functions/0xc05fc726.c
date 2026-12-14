// 功能：AES-GCM 平台实现，检查并设置认证标签长度。
// 名称：sp_aes_gcm_setauthsize
// 地址：0xc05fc726
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_aes_gcm_setauthsize(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_2 < 0x11) {
    *(uint *)(param_1 + 0xb0) = param_2;
    uVar1 = 0;
  }
  else {
    printk(&DAT_c077d830,"sp_aes_gcm_setauthsize",0x9c);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
