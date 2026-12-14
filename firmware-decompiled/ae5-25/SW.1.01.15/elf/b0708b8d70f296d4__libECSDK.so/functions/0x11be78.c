// 功能：实现 generatePairId：处理相关业务逻辑；调用 block、CarbitECSDK::ECContext::generatePairId、FUN_0011a0e8、pthread_mutex_lock、std::__throw_system_error，使用字符串 "0123456789abcdefghigklmnopqrstuvwxyzABCDEFGHI…"，根据条件分支处理，包含循环遍历。
// 名称：generatePairId
// 地址：0x11be78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011beca) */
/* WARNING: Removing unreachable block (ram,0x0011bf3c) */
/* CarbitECSDK::ECContext::generatePairId() */

void __thiscall CarbitECSDK::ECContext::generatePairId(ECContext *this)

{
  uint uVar1;
  int iVar2;
  uint __seed;
  uint extraout_r1;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *local_50;
  uint local_4c;
  undefined1 auStack_48 [16];
  char *local_38;
  uint local_34;
  char acStack_30 [16];

  local_50 = auStack_48;
  FUN_0011a0e8(&local_50,"0123456789abcdefghigklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ","");
  uVar1 = local_4c;
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (*(int *)(this + 0x29c8) == 0) {
    __seed = Util::getTickCount();
    srand(__seed);
    if (*(int *)(this + 0x29c8) != 4) {
      do {
        iVar2 = rand();
        __aeabi_idivmod(iVar2,uVar1);
        if (local_4c < extraout_r1) {
                    /* WARNING: Subroutine does not return */
          std::__throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr"
                     ,extraout_r1,local_4c);
        }
        puVar3 = local_50 + extraout_r1;
        if (local_4c - extraout_r1 < 2) {
          puVar4 = puVar3 + (local_4c - extraout_r1);
        }
        else {
          puVar4 = puVar3 + 1;
        }
        local_38 = acStack_30;
        FUN_0011a0e8(&local_38,puVar3,puVar4);
        std::__cxx11::string::_M_append((string *)(this + 0x29c4),local_38,local_34);
        if (local_38 != acStack_30) {
          operator_delete(local_38);
        }
      } while (*(int *)(this + 0x29c8) != 4);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  if (local_50 != auStack_48) {
    operator_delete(local_50);
  }
  return;
}
