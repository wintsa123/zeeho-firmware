// 功能：实现 accept：处理相关业务逻辑；调用 CarbitECSDK::SockUtil::accept、inet_ntoa_abi_cxx11_、memcpy、operator_delete、setNoSigpipe，操作全局量 LAB_00192d34，根据条件分支处理，读写参数对象字段。
// 名称：accept
// 地址：0x192ce4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::accept(int, std::__cxx11::string&) */

int CarbitECSDK::SockUtil::accept(int param_1,string *param_2)

{
  int iVar1;
  string *__dest;
  undefined4 uVar2;
  socklen_t local_44;
  sockaddr sStack_40;
  string *local_30;
  size_t local_2c;
  undefined4 local_28 [5];

  local_44 = 0x10;
  iVar1 = ::accept(param_1,&sStack_40,&local_44);
  if (iVar1 < 0) {
    return -1;
  }
  inet_ntoa_abi_cxx11_((SockUtil *)&local_30,&sStack_40);
  __dest = *(string **)param_2;
  if (local_30 == (string *)local_28) {
    if (local_2c != 0) {
      if (local_2c == 1) {
        *__dest = local_28[0]._0_1_;
        __dest = *(string **)param_2;
      }
      else {
        memcpy(__dest,(string *)local_28,local_2c);
        __dest = *(string **)param_2;
      }
    }
    *(size_t *)(param_2 + 4) = local_2c;
    __dest[local_2c] = (string)0x0;
  }
  else {
    *(string **)param_2 = local_30;
    *(size_t *)(param_2 + 4) = local_2c;
    if (__dest == param_2 + 8) {
      *(undefined4 *)(param_2 + 8) = local_28[0];
    }
    else {
      uVar2 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_2 + 8) = local_28[0];
      if (__dest != (string *)0x0) {
        local_30 = __dest;
        local_28[0] = uVar2;
        goto LAB_00192d34;
      }
    }
    local_30 = (string *)local_28;
  }
LAB_00192d34:
  local_2c = 0;
  *local_30 = (string)0x0;
  if (local_30 != (string *)local_28) {
    operator_delete(local_30);
  }
  setNoSigpipe(iVar1);
  setNoDelay(iVar1,true);
  setCloExec(iVar1,true);
  return iVar1;
}
