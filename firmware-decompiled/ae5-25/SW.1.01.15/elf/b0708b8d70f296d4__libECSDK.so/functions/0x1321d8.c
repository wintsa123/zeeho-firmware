// 功能：NetworkLicense：发送 DownloadCarUuidLicense。
// 名称：sendDownloadCarUuidLicense
// 地址：0x1321d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkLicense::sendDownloadCarUuidLicense(int const&,
   CarbitECSDK::ECCarAuthQueryType, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&) */

void __thiscall
CarbitECSDK::NetworkLicense::sendDownloadCarUuidLicense
          (undefined4 param_1_00,undefined4 *param_1,undefined4 param_3,string *param_4,
          string *param_5,string *param_6,string *param_7,string *param_8,string *param_9)

{
  undefined4 *puVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  int local_28;
  int *local_24 [2];

  puVar1 = operator_new(0x9c);
  *puVar1 = *param_1;
  puVar1[2] = puVar1 + 4;
  puVar1[8] = puVar1 + 10;
  puVar1[0xe] = puVar1 + 0x10;
  puVar1[0x1a] = puVar1 + 0x1c;
  puVar1[0x20] = puVar1 + 0x22;
  puVar1[1] = param_3;
  puVar1[0x14] = puVar1 + 0x16;
  puVar1[3] = 0;
  *(undefined1 *)(puVar1 + 4) = 0;
  puVar1[9] = 0;
  *(undefined1 *)(puVar1 + 10) = 0;
  puVar1[0xf] = 0;
  *(undefined1 *)(puVar1 + 0x10) = 0;
  puVar1[0x15] = 0;
  *(undefined1 *)(puVar1 + 0x16) = 0;
  puVar1[0x1b] = 0;
  *(undefined1 *)(puVar1 + 0x1c) = 0;
  puVar1[0x21] = 0;
  *(undefined1 *)(puVar1 + 0x22) = 0;
  std::__cxx11::string::_M_assign((string *)(puVar1 + 8),param_4);
  std::__cxx11::string::_M_assign((string *)(puVar1 + 0xe),param_5);
  std::__cxx11::string::_M_assign((string *)(puVar1 + 0x14),param_6);
  std::__cxx11::string::_M_assign((string *)(puVar1 + 2),param_8);
  std::__cxx11::string::_M_assign((string *)(puVar1 + 0x1a),param_7);
  std::__cxx11::string::_M_assign((string *)(puVar1 + 0x20),param_9);
  iVar2 = FUN_001968e0();
  if (iVar2 != 0) {
    __s = (char *)FUN_001953dc(iVar2,*(undefined4 *)param_6,*(undefined4 *)(param_6 + 4));
    if (__s != (char *)0x0) {
      sVar3 = strlen(__s);
      std::__cxx11::string::_M_replace((string *)(puVar1 + 0x14),0,puVar1[0x15],__s,sVar3);
      free(__s);
    }
    FUN_001969d8(iVar2);
  }
  local_28 = 0;
  local_24[0] = operator_new(0xc);
  local_24[0][1] = (int)puVar1;
  *local_24[0] = (int)&PTR___State_impl_003226d0;
  local_24[0][2] = (int)downloadThread;
  std::thread::_M_start_thread((thread *)&local_28,local_24,pthread_create);
  if (local_24[0] != (int *)0x0) {
    (**(code **)(*local_24[0] + 4))();
  }
  std::thread::detach((thread *)&local_28);
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  return;
}
