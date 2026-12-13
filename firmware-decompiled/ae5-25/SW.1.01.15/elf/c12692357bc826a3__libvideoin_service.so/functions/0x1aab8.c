// 功能：BpVideoIn：更新 RAL。
// 名称：updateRAL
// 地址：0x1aab8
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::updateRAL(videoin::SP_RALHandle_t*, bool) */

undefined4 __thiscall
videoin::BpVideoIn::updateRAL(BpVideoIn *this,SP_RALHandle_t *param_1,bool param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (SP_RALHandle_t *)0x0) {
    __android_log_print(6,&DAT_0001dbfe,"[%s:%d] NULL handle!\n","updateRAL",0x1c6);
    uVar2 = 0xfffffffe;
  }
  else {
    if ((((*(int *)(this + 0x18) == 0) || (*(int *)(this + 0x1c) == 0)) ||
        (*(int *)(this + 0x20) == 0)) || (*(int *)(this + 0x24) == 0)) {
      uVar2 = 0x1cb;
      pcVar1 = "[%s:%d] ERROR! Buffer not init...\n";
    }
    else {
      if ((*(void **)param_1 == *(void **)(*(int *)(this + 0x20) + *(int *)(param_1 + 8) * 4)) &&
         (*(int *)(param_1 + 4) == *(int *)(*(int *)(this + 0x24) + *(int *)(param_1 + 8) * 4))) {
        flush_and_invalidate
                  (this,*(void **)param_1,
                   *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x18));
        flush_and_invalidate(this,*(void **)(param_1 + 4),0x400);
        if (param_2) {
          uVar2 = 0;
        }
        else {
          IVideoIn::getInterfaceDescriptor();
          android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
          android::Parcel::write(aPStack_78,(uint)param_1);
          (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0xd,aPStack_78,aPStack_48,0);
          uVar2 = android::Parcel::readInt32();
        }
        goto LAB_0001ab1c;
      }
      uVar2 = 0x1d2;
      pcVar1 = "[%s:%d] ERROR! Unknow Buffer anchor... \n";
    }
    __android_log_print(6,&DAT_0001dbfe,pcVar1,"updateRAL",uVar2);
    uVar2 = 0xffffffff;
  }
LAB_0001ab1c:
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
