// 功能：LicenseManager：写入 ClientSet。
// 名称：writeClientSet
// 地址：0x12c384
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012c514) */
/* WARNING: Removing unreachable block (ram,0x0012c51e) */
/* CarbitECSDK::LicenseManager::writeClientSet(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&, unsigned int) */

int CarbitECSDK::LicenseManager::writeClientSet
              (string *param_1,string *param_2,string *param_3,uint param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t sVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  byte *local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 *local_58;
  size_t local_54;
  undefined1 local_50 [16];
  undefined1 *local_40;
  size_t local_3c;
  undefined1 local_38 [20];

  ecLog(1,1,"DEBUG","[LicenseManager]writeClientSet");
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)mLicenseFileMutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  iVar2 = 0;
  if (*(int *)(param_3 + 4) == 0) goto LAB_0012c506;
  local_7c = 0;
  local_78 = 0;
  uStack_74 = 0;
  local_80 = 0;
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            ((_func_int_char_ptr_uint_char_ptr___va_list *)&local_40,(uint)vsnprintf,&DAT_00000010,
             "%u",param_4);
  if (local_3c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar3 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_40,":",1);
  pbVar7 = (byte *)(puVar3 + 2);
  if ((byte *)*puVar3 == pbVar7) {
    local_68 = *(undefined4 *)pbVar7;
    uStack_64 = puVar3[3];
    uStack_60 = puVar3[4];
    uStack_5c = puVar3[5];
    local_70 = (byte *)&local_68;
  }
  else {
    local_68 = puVar3[2];
    local_70 = (byte *)*puVar3;
  }
  local_6c = puVar3[1];
  local_84 = local_38;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = pbVar7;
  puVar3[1] = 0;
  if (local_40 != local_84) {
    operator_delete(local_40);
  }
  local_54 = 0;
  local_50[0] = 0;
  local_58 = local_50;
  MD5(*(uchar **)param_3,*(size_t *)(param_3 + 4),(uchar *)&local_80);
  pbVar7 = (byte *)((int)&local_84 + 3);
  do {
    pbVar7 = pbVar7 + 1;
    local_40 = (undefined1 *)((uint)local_40 & 0xff000000);
    sprintf((char *)&local_40,"%02x",(uint)*pbVar7);
    sVar4 = strlen((char *)&local_40);
    if (0x7fffffffU - local_6c < sVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_70,(char *)&local_40,sVar4);
  } while ((byte *)((int)&uStack_74 + 3) != pbVar7);
  pbVar6 = local_70 + local_6c;
  for (pbVar7 = local_70; pbVar6 != pbVar7; pbVar7 = pbVar7 + 1) {
    iVar2 = toupper((uint)*pbVar7);
    *pbVar7 = (byte)iVar2;
  }
  std::__cxx11::string::_M_append((string *)&local_70,*(char **)param_3,*(uint *)(param_3 + 4));
  iVar5 = aesEncryptedBase64String(param_2,(string *)&local_70,(string *)&local_58);
  iVar2 = 0;
  if (iVar5 == 0) {
    iVar2 = haveLicense(param_1);
    if (iVar2 != 0) {
      local_38[0] = 0;
      local_40 = local_84;
      local_3c = 0;
      getLicenseContent(param_1,(string *)&local_40);
      puVar1 = local_40;
      if ((local_3c == local_54) &&
         ((local_3c == 0 || (iVar5 = memcmp(local_40,local_58,local_3c), iVar5 == 0)))) {
        ecLog(1,2,"INFO","[LicenseManager]writeClientSet file is exsit");
        if (local_40 != local_84) {
          operator_delete(local_40);
        }
        goto LAB_0012c4e4;
      }
      if (puVar1 != local_84) {
        operator_delete(puVar1);
      }
    }
    iVar2 = writeLicense(param_1,(string *)&local_58);
  }
LAB_0012c4e4:
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  if (local_70 != (byte *)&local_68) {
    operator_delete(local_70);
  }
LAB_0012c506:
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseFileMutex);
  return iVar2;
}
