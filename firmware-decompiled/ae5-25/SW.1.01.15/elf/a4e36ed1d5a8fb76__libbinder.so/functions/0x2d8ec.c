// 功能：实现 executeCommand：解析输入并执行相应处理流程；调用 android::IPCThreadState::executeCommand、Parcel::read、Parcel::Parcel、Parcel::ipcSetDataReference、getpriority，使用字符串 "*** BAD COMMAND %d received from Binder drive…"，并访问全局量 DAT_00048864，按多分支选择处理路径。
// 名称：executeCommand
// 地址：0x2d8ec
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::executeCommand(int) */

int __thiscall android::IPCThreadState::executeCommand(IPCThreadState *this,int param_1)

{
  IPCThreadState *pIVar1;
  BpBinder *this_00;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  Parcel *this_01;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *local_b0;
  int *local_ac;
  undefined4 local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  uint local_98;
  uint local_94;
  uchar *local_90;
  void *local_8c;
  int *local_88 [12];
  void *local_58 [13];

  if (-0x7ff78df6 < param_1) {
    if (param_1 == 0x720c) {
      return 0;
    }
    if (param_1 < 0x720d) {
      if (param_1 == -0x7fd78dfe) {
        iVar4 = Parcel::read((Parcel *)(this + 0x30),&local_b0,0x28);
        if (iVar4 == 0) {
          Parcel::Parcel((Parcel *)local_88);
          Parcel::ipcSetDataReference
                    ((Parcel *)local_88,local_90,local_98,local_8c,local_94 >> 2,freeBuffer,this);
          uVar5 = *(undefined4 *)(this + 0x9c);
          uVar3 = *(undefined4 *)(this + 0xa0);
          uVar7 = *(undefined4 *)(this + 0x94);
          uVar6 = *(undefined4 *)(this + 0x98);
          *(undefined4 *)(this + 0x94) = local_a0;
          *(undefined4 *)(this + 0x98) = local_9c;
          *(int *)(this + 0xa0) = local_a4;
          iVar4 = getpriority(PRIO_PROCESS,*(id_t *)(this + 4));
          if (DAT_00048864 == '\0') {
            if (9 < iVar4) {
              set_sched_policy(*(undefined4 *)(this + 4));
            }
          }
          else if (0 < iVar4) {
            setpriority(PRIO_PROCESS,*(id_t *)(this + 4),0);
          }
          Parcel::Parcel((Parcel *)local_58);
          if (local_b0 == (void *)0x0) {
            iVar4 = (**(code **)(*the_context_object + 0x14))
                              (the_context_object,local_a8,(Parcel *)local_88,(Parcel *)local_58,
                               local_a4);
          }
          else {
            iVar4 = android::RefBase::weakref_type::attemptIncStrong(local_b0);
            if (iVar4 == 0) {
              iVar4 = -0x4a;
            }
            else {
              iVar4 = (**(code **)(*local_ac + 0x14))
                                (local_ac,local_a8,(Parcel *)local_88,(Parcel *)local_58,local_a4);
              android::RefBase::decStrong((void *)(*(int *)(*local_ac + -0xc) + (int)local_ac));
            }
          }
          if (-1 < local_a4 << 0x1f) {
            if (iVar4 < 0) {
              Parcel::setError((Parcel *)local_58,iVar4);
            }
            sendReply(this,(Parcel *)local_58,0);
          }
          *(undefined4 *)(this + 0x94) = uVar7;
          *(undefined4 *)(this + 0x98) = uVar6;
          *(undefined4 *)(this + 0x9c) = uVar5;
          *(undefined4 *)(this + 0xa0) = uVar3;
          Parcel::~Parcel((Parcel *)local_58);
          Parcel::~Parcel((Parcel *)local_88);
          return 0;
        }
        goto LAB_0002d9ba;
      }
      if (param_1 == 0x7201) {
        return 0;
      }
      if (param_1 == -0x7ff38df5) {
        local_58[0] = (void *)Parcel::readPointer((Parcel *)(this + 0x30));
        local_88[0] = (int *)Parcel::readPointer((Parcel *)(this + 0x30));
        android::RefBase::weakref_type::attemptIncStrong(local_58[0]);
        Parcel::writeInt32((int)(this + 0x60));
        Parcel::writeInt32((int)(this + 0x60));
        return 0;
      }
    }
    else {
      if (param_1 == 0x720d) {
        ProcessState::spawnPooledThread(*(ProcessState **)this,false);
        return 0;
      }
      if (param_1 == 0x720e) {
        iVar4 = -0x6e;
        goto LAB_0002d9ba;
      }
    }
LAB_0002d920:
    iVar4 = -0x80000000;
    printf("*** BAD COMMAND %d received from Binder driver\n",param_1);
LAB_0002d9ba:
    *(int *)(this + 0x90) = iVar4;
    return iVar4;
  }
  if (param_1 < -0x7ff78df9) {
    if (param_1 == -0x7ffb8df1) {
      this_00 = (BpBinder *)Parcel::readPointer((Parcel *)(this + 0x30));
      BpBinder::sendObituary(this_00);
      Parcel::writeInt32((int)(this + 0x60));
      goto LAB_0002d9f0;
    }
    if (param_1 == -0x7ffb8df0) {
      Parcel::readPointer((Parcel *)(this + 0x30));
      pvVar2 = (void *)android::RefBase::getWeakRefs();
      android::RefBase::weakref_type::decWeak(pvVar2);
      return 0;
    }
    if (param_1 == -0x7ffb8e00) {
      iVar4 = Parcel::readInt32();
      if (iVar4 == 0) {
        return 0;
      }
      goto LAB_0002d9ba;
    }
    goto LAB_0002d920;
  }
  this_01 = (Parcel *)(this + 0x30);
  switch(param_1) {
  case -0x7ff78df8:
    local_58[0] = (void *)Parcel::readPointer(this_01);
    local_88[0] = (int *)Parcel::readPointer(this_01);
    android::RefBase::incStrong((void *)((int)local_88[0] + *(int *)(*local_88[0] + -0xc)));
    break;
  case -0x7ff78df7:
    local_58[0] = (void *)Parcel::readPointer(this_01);
    local_88[0] = (int *)Parcel::readPointer(this_01);
    pIVar1 = this + 8;
    goto LAB_0002da0c;
  case -0x7ff78df6:
    local_58[0] = (void *)Parcel::readPointer(this_01);
    local_88[0] = (int *)Parcel::readPointer(this_01);
    pIVar1 = this + 0x1c;
LAB_0002da0c:
    android::VectorImpl::push(pIVar1);
    return 0;
  default:
    local_58[0] = (void *)Parcel::readPointer(this_01);
    local_88[0] = (int *)Parcel::readPointer(this_01);
    android::RefBase::weakref_type::incWeak(local_58[0]);
  }
  Parcel::writeInt32((int)(this + 0x60));
  Parcel::writePointer((uint)(this + 0x60));
LAB_0002d9f0:
  Parcel::writePointer((uint)(this + 0x60));
  return 0;
}
