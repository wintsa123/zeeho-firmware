// 功能：NetworkLicense：发送 CheckSN。
// 名称：sendCheckSN
// 地址：0x131e4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013203c) */
/* CarbitECSDK::NetworkLicense::sendCheckSN(int const&, CarbitECSDK::ECCarAuthQueryType,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, bool&) */

void __thiscall
CarbitECSDK::NetworkLicense::sendCheckSN
          (undefined4 param_1_00,undefined4 *param_1,undefined4 param_3,string *param_4,
          string *param_5,string *param_6,string *param_7,undefined1 *param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int local_17c;
  code *local_178;
  void *local_174;
  undefined4 local_168;
  undefined1 *local_164;
  undefined1 auStack_15c [16];
  undefined1 *local_14c;
  undefined1 auStack_144 [16];
  undefined1 *local_134;
  undefined1 auStack_12c [16];
  undefined1 *local_11c;
  undefined1 auStack_114 [16];
  undefined1 *local_104;
  undefined1 auStack_fc [16];
  undefined1 *local_ec;
  undefined1 auStack_e4 [16];
  undefined1 *local_d4;
  undefined1 auStack_cc [16];
  undefined1 *local_bc;
  undefined1 auStack_b4 [16];
  undefined1 *local_a4;
  undefined1 auStack_9c [16];
  undefined1 *local_8c;
  undefined1 auStack_84 [16];
  undefined1 *local_74;
  undefined1 auStack_6c [16];
  undefined1 *local_5c;
  undefined1 auStack_54 [20];
  undefined1 *local_40;
  undefined1 auStack_38 [28];

  *param_8 = 1;
  puVar1 = operator_new(0x9c);
  uVar5 = *param_1;
  puVar1[8] = puVar1 + 10;
  *puVar1 = uVar5;
  puVar1[0xe] = puVar1 + 0x10;
  puVar1[2] = puVar1 + 4;
  puVar1[0x20] = puVar1 + 0x22;
  puVar1[0x1a] = puVar1 + 0x1c;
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
  puVar1[1] = param_3;
  puVar1[0x14] = puVar1 + 0x16;
  std::__cxx11::string::_M_assign((string *)(puVar1 + 8),param_4);
  std::__cxx11::string::_M_assign((string *)(puVar1 + 0xe),param_5);
  std::__cxx11::string::_M_assign((string *)(puVar1 + 2),param_6);
  std::__cxx11::string::_M_assign((string *)(puVar1 + 0x20),param_7);
  local_178 = Singleton<CarbitECSDK::ECContext>::createInstance;
  piVar2 = (int *)__tls_get_addr(&PTR_0032d308);
  *piVar2 = (int)&local_178;
  puVar3 = (undefined4 *)__tls_get_addr(&PTR_0032d960);
  *puVar3 = std::call_once<void(&)()>(std::once_flag&,void(&)())::{lambda()#2}::_FUN;
  iVar4 = pthread_once(&Singleton<CarbitECSDK::ECContext>::sOnceFlag,__once_proxy);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  ECContext::getConfig();
  puVar1[0x26] = local_168;
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  if (local_5c != auStack_54) {
    operator_delete(local_5c);
  }
  if (local_74 != auStack_6c) {
    operator_delete(local_74);
  }
  if (local_8c != auStack_84) {
    operator_delete(local_8c);
  }
  if (local_a4 != auStack_9c) {
    operator_delete(local_a4);
  }
  if (local_bc != auStack_b4) {
    operator_delete(local_bc);
  }
  if (local_d4 != auStack_cc) {
    operator_delete(local_d4);
  }
  if (local_ec != auStack_e4) {
    operator_delete(local_ec);
  }
  if (local_104 != auStack_fc) {
    operator_delete(local_104);
  }
  if (local_11c != auStack_114) {
    operator_delete(local_11c);
  }
  if (local_134 != auStack_12c) {
    operator_delete(local_134);
  }
  if (local_14c != auStack_144) {
    operator_delete(local_14c);
  }
  if (local_164 != auStack_15c) {
    operator_delete(local_164);
  }
  if (local_174 != (void *)0x0) {
    operator_delete(local_174);
  }
  local_17c = 0;
  local_178 = operator_new(0xc);
  *(undefined4 **)(local_178 + 4) = puVar1;
  *(undefined ***)local_178 = &PTR___State_impl_003226d0;
  *(code **)(local_178 + 8) = checkSNThread;
  std::thread::_M_start_thread((thread *)&local_17c,&local_178,pthread_create);
  if (local_178 != (code *)0x0) {
    (**(code **)(*(int *)local_178 + 4))();
  }
  std::thread::detach((thread *)&local_17c);
  if (local_17c != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  return;
}
