// 功能：实现 continueWrite：设置、写入或发送数据；调用 android::Parcel::continueWrite、malloc、__android_log_print、ProcessState::self、release_object，使用字符串 "Parcel"，并访问全局量 LAB_0002afb0，根据条件分支处理。
// 名称：continueWrite
// 地址：0x2af60
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::continueWrite(unsigned int) */

undefined4 __thiscall android::Parcel::continueWrite(Parcel *this,uint param_1)

{
  void *pvVar1;
  void *__dest;
  uint __n;
  void *__src;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *__src_00;
  uint uVar5;
  sp asStack_2c [8];

  uVar4 = *(uint *)(this + 0x18);
  uVar3 = uVar4;
  if (param_1 < *(uint *)(this + 8)) {
    if (param_1 == 0) {
      uVar3 = 0;
    }
    else {
      while ((uVar3 != 0 && (param_1 <= *(uint *)(*(int *)(this + 0x14) + uVar3 * 4 + -4)))) {
        uVar3 = uVar3 - 1;
      }
    }
  }
  if (*(int *)(this + 0x28) == 0) {
    if (*(int *)(this + 4) == 0) {
      pvVar1 = malloc(param_1);
      if (pvVar1 != (void *)0x0) {
        if ((*(int *)(this + 0x14) != 0) ||
           (*(int *)(this + 0xc) != 0 || *(int *)(this + 0x1c) != 0)) {
          __android_log_print(6,"Parcel","continueWrite: %zu/%p/%zu/%zu",*(int *)(this + 0xc),
                              *(int *)(this + 0x14),*(int *)(this + 0x1c),param_1);
        }
        *(void **)(this + 4) = pvVar1;
        *(undefined4 *)(this + 0x10) = 0;
        *(undefined4 *)(this + 8) = 0;
        *(uint *)(this + 0xc) = param_1;
        return 0;
      }
      goto LAB_0002afb0;
    }
    if (uVar3 < uVar4) {
      ProcessState::self();
      for (uVar4 = uVar3; uVar4 < *(uint *)(this + 0x18); uVar4 = uVar4 + 1) {
        iVar2 = *(int *)((int)*(void **)(this + 0x14) + uVar4 * 4);
        if (*(int *)(*(int *)(this + 4) + iVar2) == 0x66642a85) {
          this[0x24] = (Parcel)0x0;
        }
        release_object(asStack_2c,(flat_binder_object *)(*(int *)(this + 4) + iVar2),this);
      }
      pvVar1 = realloc(*(void **)(this + 0x14),uVar3 << 2);
      if (pvVar1 != (void *)0x0) {
        *(void **)(this + 0x14) = pvVar1;
      }
      *(uint *)(this + 0x18) = uVar3;
      *(undefined4 *)(this + 0x20) = 0;
      sp<android::ProcessState>::~sp((sp<android::ProcessState> *)asStack_2c);
    }
    if (*(uint *)(this + 0xc) < param_1) {
      pvVar1 = realloc(*(void **)(this + 4),param_1);
      if (pvVar1 == (void *)0x0) {
        if (*(uint *)(this + 0xc) < param_1) goto LAB_0002afb0;
      }
      else {
        *(void **)(this + 4) = pvVar1;
        *(uint *)(this + 0xc) = param_1;
      }
    }
    else {
      if (param_1 < *(uint *)(this + 8)) {
        *(uint *)(this + 8) = param_1;
      }
      if (param_1 < *(uint *)(this + 0x10)) {
        *(uint *)(this + 0x10) = param_1;
      }
    }
  }
  else {
    if (param_1 != 0) {
      pvVar1 = malloc(param_1);
      if (pvVar1 == (void *)0x0) {
LAB_0002afb0:
        *(undefined4 *)this = 0xfffffff4;
        return 0xfffffff4;
      }
      if (uVar3 == 0) {
        __dest = (void *)0x0;
      }
      else {
        __dest = malloc(uVar3 << 2);
        if (__dest == (void *)0x0) {
          free(pvVar1);
          goto LAB_0002afb0;
        }
        *(uint *)(this + 0x18) = uVar3;
        acquireObjects();
        *(uint *)(this + 0x18) = uVar4;
      }
      __src_00 = *(void **)(this + 4);
      uVar5 = *(uint *)(this + 8);
      if (__src_00 != (void *)0x0) {
        __n = param_1;
        if (uVar5 <= param_1) {
          __n = uVar5;
        }
        memcpy(pvVar1,__src_00,__n);
      }
      __src = *(void **)(this + 0x14);
      if ((__dest != (void *)0x0) && (__src != (void *)0x0)) {
        memcpy(__dest,__src,uVar3 << 2);
      }
      (**(code **)(this + 0x28))(this,__src_00,uVar5,__src,uVar4,*(undefined4 *)(this + 0x2c));
      *(void **)(this + 4) = pvVar1;
      *(undefined4 *)(this + 0x28) = 0;
      *(void **)(this + 0x14) = __dest;
      if (param_1 < *(uint *)(this + 8)) {
        *(uint *)(this + 8) = param_1;
      }
      else {
        *(uint *)(this + 8) = *(uint *)(this + 8);
      }
      *(uint *)(this + 0xc) = param_1;
      *(uint *)(this + 0x18) = uVar3;
      *(uint *)(this + 0x1c) = uVar3;
      *(undefined4 *)(this + 0x20) = 0;
      return 0;
    }
    freeData(this);
  }
  return 0;
}
