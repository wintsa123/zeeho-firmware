// 功能：实现 postOTANotify：设置、写入或发送数据；调用 block、CarbitECSDK::OTAManager::postOTANotify、pthread_mutex_lock、std::__throw_system_error、operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：postOTANotify
// 地址：0x1388f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001389f8) */
/* WARNING: Removing unreachable block (ram,0x00138a32) */
/* WARNING: Removing unreachable block (ram,0x00138a0a) */
/* CarbitECSDK::OTAManager::postOTANotify(int,
   std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> > >&) */

void __thiscall CarbitECSDK::OTAManager::postOTANotify(OTAManager *this,int param_1,vector *param_2)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  _List_node_base *this_00;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;

  __mutex = (pthread_mutex_t *)(this + 0x154);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  this_00 = operator_new(0x18);
  iVar5 = *(int *)param_2;
  iVar2 = *(int *)(param_2 + 4);
  *(int *)(this_00 + 8) = param_1;
  *(undefined4 *)(this_00 + 0xc) = 0;
  *(undefined4 *)(this_00 + 0x10) = 0;
  *(undefined4 *)(this_00 + 0x14) = 0;
  uVar8 = iVar2 - iVar5;
  puVar3 = (undefined4 *)0x0;
  if ((int)uVar8 >> 3 != 0) {
    if (0x1fffffff < (uint)((int)uVar8 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar3 = operator_new(uVar8);
    iVar5 = *(int *)param_2;
    iVar2 = *(int *)(param_2 + 4);
  }
  *(undefined4 **)(this_00 + 0xc) = puVar3;
  *(undefined4 **)(this_00 + 0x10) = puVar3;
  *(uint *)(this_00 + 0x14) = (int)puVar3 + uVar8;
  if (iVar2 != iVar5) {
    iVar7 = iVar5 + 8;
    uVar8 = iVar2 - iVar7;
    puVar6 = puVar3;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        iVar2 = *(int *)(iVar7 + -4);
        *puVar6 = *(undefined4 *)(iVar7 + -8);
        puVar6[1] = iVar2;
        if (iVar2 != 0) {
          piVar4 = (int *)(iVar2 + 4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          DataMemoryBarrier(0x1b);
        }
      }
      iVar7 = iVar7 + 8;
      puVar6 = puVar6 + 2;
    } while (iVar5 + 0x10 + uVar8 != iVar7);
    puVar3 = puVar3 + ((uVar8 >> 3) + 1) * 2;
  }
  *(undefined4 **)(this_00 + 0x10) = puVar3;
  std::__detail::_List_node_base::_M_hook(this_00,(_List_node_base *)(this + 0x148));
  *(int *)(this + 0x150) = *(int *)(this + 0x150) + 1;
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_all((condition_variable *)(this + 0x170));
  return;
}
