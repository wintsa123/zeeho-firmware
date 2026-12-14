// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__throw_logic_error、strlen、std::__cxx11::string::_M_create、memcpy、CarbitECSDK::ECContext::setPhoneIp，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_001721f6，根据条件分支处理。
// 名称：FUN_001721b4
// 地址：0x1721b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001721b4(char *param_1)

{
  ECContext *this;
  size_t __n;
  size_t *psVar1;
  size_t local_34;
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];

  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
  this = CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance;
  local_30 = local_28;
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_1);
  local_34 = __n;
  if (__n < 0x10) {
    psVar1 = local_28;
    if (__n == 1) {
      local_28[0] = CONCAT31(local_28[0]._1_3_,*param_1);
      goto LAB_001721f6;
    }
    if (__n == 0) goto LAB_001721f6;
  }
  else {
    psVar1 = (size_t *)std::__cxx11::string::_M_create((string *)&local_30,&local_34,0);
    local_28[0] = local_34;
    local_30 = psVar1;
  }
  memcpy(psVar1,param_1,__n);
  psVar1 = local_30;
LAB_001721f6:
  *(undefined1 *)((int)psVar1 + local_34) = 0;
  local_2c = local_34;
  CarbitECSDK::ECContext::setPhoneIp(this,(string *)&local_30,false);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return 0;
}
