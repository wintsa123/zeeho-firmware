// 功能：实现 computeFileMd5：处理相关业务逻辑；调用 CarbitECSDK::OTAManager::computeFileMd5、MD5::MD5、fopen、ecLog、fseek，使用字符串 "rb"，并访问全局量 LAB_00136996，根据条件分支处理。
// 名称：computeFileMd5
// 地址：0x1368d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::computeFileMd5(std::__cxx11::string const&, std::__cxx11::string&,
   long&) */

undefined4 __thiscall
CarbitECSDK::OTAManager::computeFileMd5
          (OTAManager *this,string *param_1,string *param_2,long *param_3)

{
  FILE *__stream;
  uint uVar1;
  size_t sVar2;
  string *__dest;
  undefined4 uVar3;
  uint __size;
  string *local_c8a4;
  size_t local_c8a0;
  undefined4 local_c89c [4];
  MD5 aMStack_c88c [108];
  undefined1 auStack_c820 [51204];

  MD5::MD5(aMStack_c88c);
  __stream = fopen(*(char **)param_1,"rb");
  if (__stream == (FILE *)0x0) {
    ecLog(1,4,"ERROR","[OTAManager]computeFileMd5: failed to open %s",*(undefined4 *)param_1);
    return 0xfffffffd;
  }
  fseek(__stream,0,2);
  uVar1 = ftell(__stream);
  *param_3 = uVar1;
  fseek(__stream,0,0);
  if (uVar1 == 0) {
    fclose(__stream);
    return 0;
  }
  while (0 < (int)uVar1) {
    __size = uVar1;
    if (0xc7ff < uVar1) {
      __size = 0xc800;
    }
    uVar1 = uVar1 - __size;
    sVar2 = fread(auStack_c820,__size,1,__stream);
    if (sVar2 == 0) break;
    MD5::update(aMStack_c88c,(uint)auStack_c820);
  }
  fclose(__stream);
  MD5::toString_abi_cxx11_();
  __dest = *(string **)param_2;
  if (local_c8a4 == (string *)local_c89c) {
    if (local_c8a0 != 0) {
      if (local_c8a0 == 1) {
        *__dest = local_c89c[0]._0_1_;
        __dest = *(string **)param_2;
      }
      else {
        memcpy(__dest,local_c8a4,local_c8a0);
        __dest = *(string **)param_2;
      }
    }
    *(size_t *)(param_2 + 4) = local_c8a0;
    __dest[local_c8a0] = (string)0x0;
  }
  else {
    *(string **)param_2 = local_c8a4;
    *(size_t *)(param_2 + 4) = local_c8a0;
    if (__dest == param_2 + 8) {
      *(undefined4 *)(param_2 + 8) = local_c89c[0];
    }
    else {
      uVar3 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_2 + 8) = local_c89c[0];
      if (__dest != (string *)0x0) {
        local_c8a4 = __dest;
        local_c89c[0] = uVar3;
        goto LAB_00136996;
      }
    }
    local_c8a4 = (string *)local_c89c;
  }
LAB_00136996:
  *local_c8a4 = (string)0x0;
  if (local_c8a4 != (string *)local_c89c) {
    operator_delete(local_c8a4);
  }
  return 0;
}
