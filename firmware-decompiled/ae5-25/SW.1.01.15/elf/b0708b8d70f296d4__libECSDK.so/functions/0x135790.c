// 功能：实现 batchCheckUpdate：设置、写入或发送数据；调用 CarbitECSDK::NetworkOTA::batchCheckUpdate、ecLog、pthread_mutex_lock、std::__throw_system_error、close，使用字符串 "DEBUG"，根据条件分支处理，读写参数对象字段。
// 名称：batchCheckUpdate
// 地址：0x135790
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::batchCheckUpdate(std::__cxx11::string const&, std::__cxx11::string&) */

undefined4 __thiscall
CarbitECSDK::NetworkOTA::batchCheckUpdate(NetworkOTA *this,string *param_1,string *param_2)

{
  uint *puVar1;
  uint uVar2;
  pthread_mutex_t *__mutex;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  uint local_8c [2];
  char *local_84;
  Base64 aBStack_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  uint *local_58;
  size_t local_54;
  uint local_50 [4];
  uint *local_40;
  size_t local_3c;
  uint local_38 [5];

  ecLog(1,1,"DEBUG","[NetworkOTA]batchCheckUpdate");
  __mutex = (pthread_mutex_t *)(this + 0x20);
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  close(this);
  iVar3 = FUN_001968e0();
  *(int *)(this + 0x18) = iVar3;
  if (iVar3 == 0) {
    ecLog(1,4,"ERROR","[NetworkOTA]batchCheckUpdate: failed to init curl");
    uVar4 = 0xfffffffd;
  }
  else {
    Base64::Base64(aBStack_80);
    getBatchCheckUpdateAPI_abi_cxx11_((NetworkOTA *)&local_40);
    uVar4 = createOTAHeaders((string *)this);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    getBatchCheckUpdateUrl_abi_cxx11_((NetworkOTA *)local_70);
    uVar4 = FUN_0019bfc8(uVar4,"Content-Type:text/plain");
    uVar4 = FUN_0019bfc8(uVar4,"Charset:UTF-8");
    uVar4 = FUN_0019bfc8(uVar4,"Connection:keep-alive");
    uVar5 = FUN_0019bfc8(uVar4,"Accept:application/json");
    local_54 = 0;
    local_50[0] = local_50[0] & 0xffffff00;
    local_58 = local_50;
    if (*(int *)(param_1 + 4) != 0) {
      Base64::base64_encode_http((string *)&local_40);
      uVar2 = local_50[0];
      puVar1 = local_58;
      if (local_40 == local_38) {
        if (local_3c != 0) {
          if (local_3c == 1) {
            *(undefined1 *)local_58 = (undefined1)local_38[0];
          }
          else {
            memcpy(local_58,local_38,local_3c);
          }
        }
        *(undefined1 *)((int)local_58 + local_3c) = 0;
        local_54 = local_3c;
      }
      else {
        bVar6 = local_58 == local_50;
        local_58 = local_40;
        local_54 = local_3c;
        if ((bVar6) || (local_50[0] = local_38[0], puVar1 == (uint *)0x0)) {
          local_50[0] = local_38[0];
          local_40 = local_38;
        }
        else {
          local_40 = puVar1;
          local_38[0] = uVar2;
        }
      }
      local_3c = 0;
      *(undefined1 *)local_40 = 0;
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
    }
    ABuffer::ABuffer((ABuffer *)local_8c,0x1000);
    local_8c[0] = 0;
    FUN_001a0f84(*(undefined4 *)(this + 0x18),0x2712,local_70[0]);
    FUN_001a0f84(*(undefined4 *)(this + 0x18),0x71,1);
    FUN_001a0f84(*(undefined4 *)(this + 0x18),0x40,0);
    FUN_001a0f84(*(undefined4 *)(this + 0x18),0x51,0);
    FUN_001a0f84(*(undefined4 *)(this + 0x18),0x2727,uVar5);
    FUN_001a0f84(*(undefined4 *)(this + 0x18),0x271f,local_58);
    FUN_001a0f84(*(undefined4 *)(this + 0x18),0x3c,local_54);
    FUN_001a0f84(*(undefined4 *)(this + 0x18),0x4e2b,writeData);
    FUN_001a0f84(*(undefined4 *)(this + 0x18),0x2711,(ABuffer *)local_8c);
    FUN_001a0f84(*(undefined4 *)(this + 0x18),0x4e,10);
    this[0x1c] = (NetworkOTA)0x1;
    setCurlTimeout(this,0x14);
    iVar3 = FUN_00196914(*(undefined4 *)(this + 0x18));
    std::__cxx11::string::_M_replace(param_2,0,*(uint *)(param_2 + 4),local_84,local_8c[0]);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0019a900(iVar3);
      ecLog(1,1,"DEBUG","[NetworkOTA]batchCheckUpdate: failed, %s",uVar4);
      uVar4 = 0xfffffffd;
    }
    FUN_0019c060(uVar5);
    close(this);
    ABuffer::~ABuffer((ABuffer *)local_8c);
    if (local_58 != local_50) {
      operator_delete(local_58);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
    Base64::~Base64(aBStack_80);
  }
  if (__mutex == (pthread_mutex_t *)0x0) {
    return uVar4;
  }
  pthread_mutex_unlock(__mutex);
  return uVar4;
}
