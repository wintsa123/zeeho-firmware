// 功能：实现 getSockServerPwd[abi:cxx11]：查询、读取或获取所需数据；调用 block、CarbitECSDK::ECContext::getSockServerPwd_abi_cxx11_、pthread_mutex_lock、std::__throw_system_error、MD5::MD5，操作全局量 LAB_0011bdf8、LAB_0011bde6，根据条件分支处理，读写参数对象字段。
// 名称：getSockServerPwd[abi:cxx11]
// 地址：0x11bd70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011be06) */
/* WARNING: Removing unreachable block (ram,0x0011be1a) */
/* CarbitECSDK::ECContext::getSockServerPwd[abi:cxx11]() */

void CarbitECSDK::ECContext::getSockServerPwd_abi_cxx11_(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 *__dest;
  pthread_mutex_t *in_r1;
  undefined4 uVar2;
  undefined4 *local_9c;
  size_t local_98;
  undefined4 local_94 [4];
  MD5 aMStack_84 [108];

  iVar1 = pthread_mutex_lock(in_r1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  in_r0[1] = 0;
  *(undefined1 *)(in_r0 + 2) = 0;
  *in_r0 = in_r0 + 2;
  if (*(int *)((int)in_r1 + 0x29c8) == 0) goto LAB_0011bdf8;
  MD5::MD5(aMStack_84);
  MD5::update(aMStack_84,(string *)((int)in_r1 + 0x29c4));
  MD5::toString_abi_cxx11_();
  __dest = (undefined4 *)*in_r0;
  if (local_9c == local_94) {
    if (local_98 != 0) {
      if (local_98 == 1) {
        *(undefined1 *)__dest = (undefined1)local_94[0];
        __dest = (undefined4 *)*in_r0;
      }
      else {
        memcpy(__dest,local_94,local_98);
        __dest = (undefined4 *)*in_r0;
      }
    }
    in_r0[1] = local_98;
    *(undefined1 *)((int)__dest + local_98) = 0;
  }
  else {
    *in_r0 = local_9c;
    in_r0[1] = local_98;
    if (__dest == in_r0 + 2) {
      in_r0[2] = local_94[0];
    }
    else {
      uVar2 = in_r0[2];
      in_r0[2] = local_94[0];
      if (__dest != (undefined4 *)0x0) {
        local_9c = __dest;
        local_94[0] = uVar2;
        goto LAB_0011bde6;
      }
    }
    local_9c = local_94;
  }
LAB_0011bde6:
  *(undefined1 *)local_9c = 0;
  if (local_9c != local_94) {
    operator_delete(local_9c);
  }
LAB_0011bdf8:
  pthread_mutex_unlock(in_r1);
  return;
}
