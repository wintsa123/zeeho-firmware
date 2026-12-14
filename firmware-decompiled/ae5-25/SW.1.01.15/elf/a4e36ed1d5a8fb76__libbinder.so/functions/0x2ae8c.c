// 功能：实现 ipcSetDataReference：设置、写入或发送数据；调用 android::Parcel::ipcSetDataReference、freeDataNoInit、scanForFds、__android_log_print，使用字符串 "Parcel"，根据条件分支处理，包含循环遍历。
// 名称：ipcSetDataReference
// 地址：0x2ae8c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::ipcSetDataReference(unsigned char const*, unsigned int, void const*, unsigned
   int, void (*)(android::Parcel*, unsigned char const*, unsigned int, void const*, unsigned int,
   void*), void*) */

void __thiscall
android::Parcel::ipcSetDataReference
          (Parcel *this,uchar *param_1,uint param_2,void *param_3,uint param_4,
          _func_void_Parcel_ptr_uchar_ptr_uint_void_ptr_uint_void_ptr *param_5,void *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  freeDataNoInit();
  uVar2 = 0;
  *(uint *)(this + 8) = param_2;
  *(uint *)(this + 0xc) = param_2;
  uVar3 = 0;
  *(undefined4 *)this = 0;
  *(uchar **)(this + 4) = param_1;
  *(undefined4 *)(this + 0x10) = 0;
  *(void **)(this + 0x14) = param_3;
  *(uint *)(this + 0x18) = param_4;
  *(uint *)(this + 0x1c) = param_4;
  *(undefined4 *)(this + 0x20) = 0;
  *(_func_void_Parcel_ptr_uchar_ptr_uint_void_ptr_uint_void_ptr **)(this + 0x28) = param_5;
  *(void **)(this + 0x2c) = param_6;
  do {
    if (uVar2 == param_4) {
android_Parcel_scanForFds:
      scanForFds(this);
      return;
    }
    uVar1 = *(uint *)((int)param_3 + uVar2 * 4);
    if (uVar1 < uVar3) {
      __android_log_print(6,"Parcel","%s: bad object offset %llu < %llu\n","ipcSetDataReference",
                          uVar1,0,uVar3,0);
      *(undefined4 *)(this + 0x18) = 0;
      goto android_Parcel_scanForFds;
    }
    uVar3 = uVar1 + 0x10;
    uVar2 = uVar2 + 1;
  } while( true );
}
