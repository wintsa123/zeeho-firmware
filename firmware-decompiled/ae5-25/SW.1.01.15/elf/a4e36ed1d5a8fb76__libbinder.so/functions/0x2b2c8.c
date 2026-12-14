// 功能：实现 restartWrite：设置、写入或发送数据；调用 android::Parcel::restartWrite、freeData、continueWrite、realloc、releaseObjects，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：restartWrite
// 地址：0x2b2c8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::restartWrite(unsigned int) */

undefined4 __thiscall android::Parcel::restartWrite(Parcel *this,uint param_1)

{
  void *pvVar1;
  undefined4 uVar2;

  if (*(int *)(this + 0x28) != 0) {
    freeData(this);
    uVar2 = continueWrite(this,param_1);
    return uVar2;
  }
  pvVar1 = realloc(*(void **)(this + 4),param_1);
  if ((pvVar1 == (void *)0x0) && (*(uint *)(this + 0xc) < param_1)) {
    uVar2 = 0xfffffff4;
    *(undefined4 *)this = 0xfffffff4;
  }
  else {
    releaseObjects();
    if (pvVar1 != (void *)0x0) {
      *(void **)(this + 4) = pvVar1;
      *(uint *)(this + 0xc) = param_1;
    }
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 8) = 0;
    free(*(void **)(this + 0x14));
    uVar2 = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined2 *)(this + 0x24) = 1;
    this[0x26] = (Parcel)0x1;
  }
  return uVar2;
}
