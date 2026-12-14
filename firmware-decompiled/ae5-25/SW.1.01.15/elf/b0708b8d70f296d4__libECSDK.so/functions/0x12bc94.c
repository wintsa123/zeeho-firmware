// 功能：实现 aesDecryptBase64String：处理相关业务逻辑；调用 CarbitECSDK::LicenseManager::aesDecryptBase64String、memset、MD5、sprintf、strlen，使用字符串 "%02x"，并访问全局量 LAB_0012be2c，根据条件分支处理。
// 名称：aesDecryptBase64String
// 地址：0x12bc94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::aesDecryptBase64String(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string&) */

undefined4
CarbitECSDK::LicenseManager::aesDecryptBase64String(string *param_1,string *param_2,string *param_3)

{
  size_t sVar1;
  int iVar2;
  uchar *__s;
  uchar *__s_00;
  string *__dest;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uchar *out;
  uchar *in;
  bool bVar7;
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
  } while ((byte *)((int)&uStack_150 + 3) != pbVar6);
  pbVar5 = local_14c + local_148;
  for (pbVar6 = local_14c; pbVar5 != pbVar6; pbVar6 = pbVar6 + 1) {
    iVar2 = toupper((uint)*pbVar6);
    *pbVar6 = (byte)iVar2;
  }
  iVar2 = AES_set_decrypt_key(local_14c,0x100,&AStack_11c);
  if (iVar2 < 0) {
    ecLog(1,4,"ERROR","[LicenseManager]aesDecryptBase64String:set key failed");
    uVar4 = 0xffffffff;
    goto LAB_0012be2c;
  }
  __s = operator_new__(*(uint *)(param_2 + 4));
  sVar1 = *(size_t *)(param_2 + 4);
  memset(__s,0,sVar1);
  base64Decode(*(void **)param_2,sVar1,__s,&local_160);
  __s_00 = operator_new__(local_160);
  uVar3 = local_160;
  memset(__s_00,0,local_160);
  if ((uVar3 & 0xf) == 0) {
    if (0xf < (int)uVar3) {
      iVar2 = 0;
      out = __s_00;
      in = __s;
      do {
        AES_decrypt(in,out,&AStack_11c);
        iVar2 = iVar2 + 1;
        in = in + 0x10;
        bVar7 = out < (uchar *)0xfffffff0;
        out = out + 0x10;
        uVar3 = local_160 + 0xf & (int)local_160 >> 0x20;
        if (bVar7) {
          uVar3 = local_160;
        }
      } while (iVar2 < (int)uVar3 >> 4);
      uVar3 = local_160;
    }
    local_134 = (string *)local_12c;
    FUN_0012b050(&local_134,__s_00,__s_00 + uVar3);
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
          goto LAB_0012bdf8;
        }
      }
      local_134 = (string *)local_12c;
    }
LAB_0012bdf8:
    local_130 = 0;
    *local_134 = (string)0x0;
    if (local_134 != (string *)local_12c) {
      operator_delete(local_134);
    }
    uVar4 = 0;
  }
  else {
    ecLog(1,4,"ERROR","[LicenseManager]aesDecryptBase64String: error data");
    uVar4 = 0xffffffff;
  }
  operator_delete__(__s_00);
  operator_delete__(__s);
LAB_0012be2c:
  if (local_14c != local_144) {
    operator_delete(local_14c);
  }
  return uVar4;
}
