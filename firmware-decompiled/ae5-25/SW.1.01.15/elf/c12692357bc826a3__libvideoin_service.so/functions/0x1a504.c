// 功能：BpVideoIn：读取 RALHandle。
// 名称：getRALHandle
// 地址：0x1a504
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::getRALHandle(videoin::SP_RALHandle_t*, unsigned int) */

undefined4 __thiscall
videoin::BpVideoIn::getRALHandle(BpVideoIn *this,SP_RALHandle_t *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if ((*(int *)(this + 0x14) < 0) &&
     ((**(code **)(*(int *)this + 0x4c))(this), *(int *)(this + 0x14) < 0)) {
    __android_log_print(6,&DAT_0001dbfe,"[%s:%d] Error occurs in getRALBufferCount()!\n",
                        "getRALHandle",0x16c);
  }
  else {
    IVideoIn::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0xc,aPStack_80,aPStack_50,0);
    android::Parcel::read(aPStack_50,(uint)param_1);
    uVar7 = android::Parcel::readInt32();
    uVar9 = *(uint *)(param_1 + 8);
    if ((*(int *)(param_1 + 0x10) - 1U < 4) &&
       ((*(int *)(param_1 + 0x14) != 0 && (param_2 == uVar9)))) {
      iVar3 = *(int *)param_1;
      iVar4 = *(int *)(*(int *)(this + 0x18) + param_2 * 4);
      if ((iVar4 == 0) && (iVar1 = *(int *)(this + 0x1c), *(int *)(iVar1 + param_2 * 4) == 0)) {
        *(int *)(*(int *)(this + 0x18) + param_2 * 4) = iVar3;
        iVar6 = *(int *)(this + 0x20);
        *(undefined4 *)(iVar1 + *(int *)(param_1 + 8) * 4) = *(undefined4 *)(param_1 + 4);
        iVar5 = *(int *)(param_1 + 0x14);
        iVar4 = *(int *)(param_1 + 0x18);
        iVar8 = *(int *)(param_1 + 8);
        iVar1 = *(int *)(param_1 + 0x10);
        *(undefined4 *)(this + 0x2c) = 0x400;
        *(int *)(this + 0x28) = iVar4 * iVar5 * iVar1;
        uVar2 = p2v((uint)this,iVar3);
        *(undefined4 *)(iVar6 + iVar8 * 4) = uVar2;
        iVar4 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(this + 0x24);
        uVar2 = p2v((uint)this,*(int *)(param_1 + 4));
        *(undefined4 *)(iVar3 + iVar4 * 4) = uVar2;
      }
      else if (iVar4 != iVar3) {
        __android_log_print(6,&DAT_0001dbfe,
                            "[%s:%d] Buffer #%d physical address were inconsistent! 0x%x 0x%x\n",
                            "getRALHandle",0x1a4,uVar9,iVar4,iVar3);
        goto LAB_0001a678;
      }
      iVar3 = *(int *)(this + 0x24);
      iVar4 = *(int *)(*(int *)(this + 0x20) + *(int *)(param_1 + 8) * 4);
      *(int *)param_1 = iVar4;
      iVar3 = *(int *)(iVar3 + *(int *)(param_1 + 8) * 4);
      *(int *)(param_1 + 4) = iVar3;
      if ((iVar4 != 0) && (iVar3 != 0)) goto LAB_0001a67c;
      __android_log_print(6,&DAT_0001dbfe,"[%s:%d] FATAL! mmap physical address failed!! (%p %p)\n",
                          "getRALHandle",0x1b6,iVar4,iVar3);
    }
    else {
      __android_log_print(6,&DAT_0001dbfe,
                          "[%s:%d] ERROR! Invalid value gotten from remote: %d %d %d (%d,%d)\n",
                          "getRALHandle",0x18a,*(int *)(param_1 + 0x10),*(int *)(param_1 + 0x14),
                          *(undefined4 *)(param_1 + 0x18),uVar9,param_2);
    }
  }
LAB_0001a678:
  uVar7 = 0xffffffff;
LAB_0001a67c:
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar7;
}
