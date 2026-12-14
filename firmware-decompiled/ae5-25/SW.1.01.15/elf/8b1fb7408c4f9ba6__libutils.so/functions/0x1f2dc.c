// 功能：实现 pollInner：执行同步、等待或加解锁操作；调用 android::Looper::pollInner、systemTime、toMillisecondTimeoutDelay、VectorImpl::clear、epoll_wait，使用字符串 "Looper"，并访问全局量 LAB_0001f36a，根据条件分支处理。
// 名称：pollInner
// 地址：0x1f2dc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::pollInner(int) */

undefined4 __thiscall android::Looper::pollInner(Looper *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  pthread_mutex_t *__mutex;
  int iVar8;
  epoll_event *__events;
  undefined4 uVar9;
  uint *puVar10;
  bool bVar11;
  undefined8 uVar12;
  int *local_130;
  uint local_12c;
  undefined1 local_128 [260];

  if ((param_1 != 0) && (*(int *)(this + 0x7c) != 0x7fffffff || *(int *)(this + 0x78) != -1)) {
    uVar12 = systemTime(1);
    iVar1 = toMillisecondTimeoutDelay
                      ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),*(undefined4 *)(this + 0x78),
                       *(undefined4 *)(this + 0x7c));
    if (-1 < iVar1) {
      if (param_1 < 0) {
        param_1 = iVar1;
      }
      else if (iVar1 <= param_1) {
        param_1 = iVar1;
      }
    }
  }
  __events = (epoll_event *)local_128;
  iVar8 = 0;
  VectorImpl::clear((VectorImpl *)(this + 0x5c));
  this[0x41] = (Looper)0x1;
  __mutex = (pthread_mutex_t *)(this + 0x14);
  *(undefined4 *)(this + 0x70) = 0;
  iVar1 = epoll_wait(*(int *)(this + 0x44),__events,0x10,param_1);
  this[0x41] = (Looper)0x0;
  Mutex::lock((Mutex *)&__mutex->__data);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 4) {
      uVar9 = 0xfffffffc;
      __android_log_print(5,"Looper","Poll failed with an unexpected error, errno=%d");
      goto LAB_0001f36a;
    }
  }
  else {
    if (iVar1 == 0) {
      uVar9 = 0xfffffffd;
      goto LAB_0001f36a;
    }
    do {
      pvVar5 = (__events->data).ptr;
      uVar6 = __events->events;
      if (pvVar5 == *(void **)(this + 0xc)) {
        if ((int)(uVar6 << 0x1f) < 0) {
          awoken(this);
        }
        else {
          __android_log_print(5,"Looper","Ignoring unexpected epoll events 0x%x on wake read pipe.")
          ;
        }
      }
      else {
        iVar3 = FUN_0001f228(this + 0x48);
        if (iVar3 < 0) {
          __android_log_print(5,"Looper",
                              "Ignoring unexpected epoll events 0x%x on fd %d that is no longer registered."
                              ,uVar6,pvVar5);
        }
        else {
          uVar7 = uVar6 & 1;
          if ((int)(uVar6 << 0x1d) < 0) {
            uVar7 = uVar7 | 2;
          }
          if ((int)(uVar6 << 0x1c) < 0) {
            uVar7 = uVar7 | 4;
          }
          if ((int)(uVar6 << 0x1b) < 0) {
            uVar7 = uVar7 | 8;
          }
          pushResponse(this,uVar7,(Request *)(iVar3 * 0x14 + *(int *)(this + 0x4c) + 4));
        }
      }
      iVar8 = iVar8 + 1;
      __events = __events + 1;
    } while (iVar8 < iVar1);
  }
  uVar9 = 0xffffffff;
LAB_0001f36a:
  *(undefined4 *)(this + 0x78) = 0xffffffff;
  *(undefined4 *)(this + 0x7c) = 0x7fffffff;
  do {
    if (*(int *)(this + 0x34) == 0) {
LAB_0001f48a:
      pthread_mutex_unlock(__mutex);
      for (uVar6 = 0; uVar6 < *(uint *)(this + 100); uVar6 = uVar6 + 1) {
        puVar4 = (undefined4 *)VectorImpl::editItemLocation((VectorImpl *)(this + 0x5c),uVar6);
        if (puVar4[2] == -2) {
          iVar1 = (**(code **)(*(int *)puVar4[3] + 8))((int *)puVar4[3],puVar4[1],*puVar4,puVar4[4])
          ;
          if (iVar1 == 0) {
            removeFd((int)this);
          }
          piVar2 = (int *)puVar4[3];
          uVar9 = 0xfffffffe;
          if (piVar2 != (int *)0x0) {
            RefBase::decStrong((RefBase *)(*(int *)(*piVar2 + -0xc) + (int)piVar2),puVar4 + 3);
            puVar4[3] = 0;
          }
        }
      }
      return uVar9;
    }
    uVar12 = systemTime(1);
    iVar1 = (int)((ulonglong)uVar12 >> 0x20);
    puVar10 = *(uint **)(this + 0x30);
    uVar6 = *puVar10;
    uVar7 = puVar10[1];
    bVar11 = (uint)uVar12 < uVar6;
    if ((int)((iVar1 - uVar7) - (uint)bVar11) < 0 !=
        (SBORROW4(iVar1,uVar7) != SBORROW4(iVar1 - uVar7,(uint)bVar11))) {
      *(uint *)(this + 0x78) = uVar6;
      *(uint *)(this + 0x7c) = uVar7;
      goto LAB_0001f48a;
    }
    sp<android::MessageHandler>::sp((sp<android::MessageHandler> *)&local_130,(sp *)(puVar10 + 2));
    local_12c = puVar10[3];
    VectorImpl::removeItemsAt((VectorImpl *)(this + 0x2c),0,1);
    this[0x40] = (Looper)0x1;
    pthread_mutex_unlock(__mutex);
    (**(code **)(*local_130 + 8))(local_130,&local_12c);
    uVar9 = 0xfffffffe;
    sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)&local_130);
    Mutex::lock((Mutex *)&__mutex->__data);
    this[0x40] = (Looper)0x0;
  } while( true );
}
