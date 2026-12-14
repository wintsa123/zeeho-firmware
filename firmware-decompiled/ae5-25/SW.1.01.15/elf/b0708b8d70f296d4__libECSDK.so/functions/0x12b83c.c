// 功能：实现 aesEncryptedBase64String：处理相关业务逻辑；调用 CarbitECSDK::LicenseManager::aesEncryptedBase64String、memset、MD5、sprintf、strlen，使用字符串 "%02x"，并访问全局量 LAB_0012b9f8，根据条件分支处理。
// 名称：aesEncryptedBase64String
// 地址：0x12b83c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CarbitECSDK::LicenseManager::aesEncryptedBase64String(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string&) */

undefined4
CarbitECSDK::LicenseManager::aesEncryptedBase64String
          (string *param_1,string *param_2,string *param_3)

{
  size_t sVar1;
  int iVar2;
  uchar *__s;
  uchar *__s_00;
  void *__s_01;
  string *__dest;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uchar *in;
  byte *pbVar6;
  uchar *out;
  uint __n;
  char cVar7;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 uStack_150;
  byte *local_14c;
  int local_148;
  byte local_144 [16];
  string *local_134;
  size_t local_130;
  undefined4 local_12c [4];
  AES_KEY AStack_11c;

  local_160 = 0;
  local_15c = 0;
  uStack_158 = 0;
  local_154 = 0;
  uStack_150 = 0;
  local_148 = 0;
  local_144[0] = 0;
  local_14c = local_144;
  memset(&AStack_11c,0,0xf4);
  MD5(*(uchar **)param_1,*(size_t *)(param_1 + 4),(uchar *)&local_15c);
  pbVar6 = (byte *)((int)&local_160 + 3);
  do {
    pbVar6 = pbVar6 + 1;
    local_134 = (string *)((uint)local_134 & 0xff000000);
    sprintf((char *)&local_134,"%02x",(uint)*pbVar6);
    sVar1 = strlen((char *)&local_134);
    if (0x7fffffffU - local_148 < sVar1) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_14c,(char *)&local_134,sVar1);
  } while (pbVar6 != (byte *)((int)&uStack_150 + 3));
  pbVar5 = local_14c + local_148;
  for (pbVar6 = local_14c; pbVar5 != pbVar6; pbVar6 = pbVar6 + 1) {
    iVar2 = toupper((uint)*pbVar6);
    *pbVar6 = (byte)iVar2;
  }
  iVar2 = AES_set_encrypt_key(local_14c,0x100,&AStack_11c);
  if (iVar2 < 0) {
    ecLog(1,4,"ERROR","[LicenseManager]aesEncryptedBase64String:set key failed");
    uVar4 = 0xffffffff;
    goto LAB_0012b9f8;
  }
  __n = *(uint *)(param_2 + 4);
  uVar3 = __n & 0xf;
  if (-1 < (int)-__n) {
    uVar3 = -(-__n & 0xf);
  }
  cVar7 = '\x01';
  if (0 < (int)uVar3) {
    __n = __n + (0x10 - uVar3);
  }
  __s = operator_new__(__n);
  __s_00 = operator_new__(__n);
  __s_01 = operator_new__(__n << 1);
  memset(__s,0,__n);
  memset(__s_00,0,__n);
  memset(__s_01,0,__n << 1);
  uVar3 = __n + 0xf & (int)__n >> 0x20;
  if (cVar7 == '\0') {
    uVar3 = __n;
  }
  memcpy(__s,*(void **)param_2,*(size_t *)(param_2 + 4));
  if (0 < (int)uVar3 >> 4) {
    in = __s;
    out = __s_00;
    do {
      AES_encrypt(in,out,&AStack_11c);
      in = in + 0x10;
      out = out + 0x10;
    } while (__s + ((int)uVar3 >> 4) * 0x10 != in);
  }
  base64Encode(__s_00,__n,__s_01,&local_160);
  local_134 = (string *)local_12c;
  FUN_0012b050(&local_134,__s_01,local_160 + (int)__s_01);
  __dest = *(string **)param_3;
  if (local_134 == (string *)local_12c) {
    if (local_130 != 0) {
      if (local_130 == 1) {
        *__dest = local_12c[0]._0_1_;
        __dest = *(string **)param_3;
      }
      else {
        memcpy(__dest,(string *)local_12c,local_130);
        __dest = *(string **)param_3;
      }
    }
    *(size_t *)(param_3 + 4) = local_130;
    __dest[local_130] = (string)0x0;
  }
  else {
    if (__dest == param_3 + 8) {
      *(string **)param_3 = local_134;
      *(size_t *)(param_3 + 4) = local_130;
      *(undefined4 *)(param_3 + 8) = local_12c[0];
    }
    else {
      *(string **)param_3 = local_134;
      *(size_t *)(param_3 + 4) = local_130;
      uVar4 = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)(param_3 + 8) = local_12c[0];
      if (__dest != (string *)0x0) {
        local_134 = __dest;
        local_12c[0] = uVar4;
        goto LAB_0012b9d4;
      }
    }
    local_134 = (string *)local_12c;
  }
LAB_0012b9d4:
  local_130 = 0;
  *local_134 = (string)0x0;
  if (local_134 != (string *)local_12c) {
    operator_delete(local_134);
  }
  uVar4 = 0;
  operator_delete__(__s);
  operator_delete__(__s_00);
  operator_delete__(__s_01);
LAB_0012b9f8:
  if (local_14c != local_144) {
    operator_delete(local_14c);
  }
  return uVar4;
}
