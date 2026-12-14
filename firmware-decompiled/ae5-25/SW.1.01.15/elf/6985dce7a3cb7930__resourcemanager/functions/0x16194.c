// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::readInt32、android::Parcel::readCString、android::String8::String8、android::Parcel::read、operator_new，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016194
// 地址：0x16194
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00016194(int param_1,void *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  void *pvVar5;
  int iVar6;
  uint auStack_60 [2];
  undefined4 local_58;
  uint local_54;
  String8 aSStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  String8 aSStack_3c [24];

  uVar1 = android::Parcel::readInt32();
  uVar2 = android::Parcel::readInt32();
  local_48 = 2;
  uStack_44 = uVar1;
  local_40 = param_4;
  switch(uVar2) {
  case 0:
    pcVar4 = (char *)android::Parcel::readCString();
    android::String8::String8(aSStack_50,pcVar4);
    local_58 = android::Parcel::readInt32();
    iVar6 = android::Parcel::readInt32();
    local_4c = 0;
    iVar3 = -(iVar6 + 7U & 0xfffffff8);
    local_54 = (int)auStack_60 + iVar3 + 8;
    if (0 < iVar6) {
      android::Parcel::read(param_2,local_54);
    }
    pvVar5 = operator_new(0x1c);
    *(uint *)((int)auStack_60 + iVar3) = local_54;
    FUN_000156ec(pvVar5,aSStack_50,local_58,iVar6);
    FUN_00016166(&local_4c,pvVar5);
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    android::String8::String8(aSStack_3c,aSStack_50);
    FUN_00018800(uVar1,&local_4c,aSStack_3c);
    android::String8::~String8(aSStack_3c);
    android::Parcel::writeInt32(param_3);
    FUN_0001614c(&local_4c);
    android::String8::~String8(aSStack_50);
    return 0;
  case 1:
    FUN_00016128(aSStack_3c);
    iVar3 = android::Parcel::readInt32();
    for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
      pcVar4 = (char *)android::Parcel::readCString();
      android::String8::String8((String8 *)&local_4c,pcVar4);
      android::VectorImpl::add(aSStack_3c);
      android::String8::~String8((String8 *)&local_4c);
    }
    FUN_00018b1c(*(undefined4 *)(param_1 + 0x14),&local_48,aSStack_3c);
    android::Parcel::writeInt32(param_3);
    break;
  case 2:
    FUN_00016128(aSStack_3c);
    iVar3 = android::Parcel::readInt32();
    for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
      pcVar4 = (char *)android::Parcel::readCString();
      android::String8::String8((String8 *)&local_4c,pcVar4);
      android::VectorImpl::add(aSStack_3c);
      android::String8::~String8((String8 *)&local_4c);
    }
    FUN_00018c44(*(undefined4 *)(param_1 + 0x14),&local_48,aSStack_3c);
    android::Parcel::writeInt32(param_3);
    break;
  case 3:
    FUN_00016128(aSStack_3c);
    iVar3 = android::Parcel::readInt32();
    for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
      pcVar4 = (char *)android::Parcel::readCString();
      android::String8::String8((String8 *)&local_4c,pcVar4);
      android::VectorImpl::add(aSStack_3c);
      android::String8::~String8((String8 *)&local_4c);
    }
    FUN_00018d6c(*(undefined4 *)(param_1 + 0x14),&local_48,aSStack_3c);
    android::Parcel::writeInt32(param_3);
    break;
  case 4:
    FUN_00016128(aSStack_3c);
    iVar3 = android::Parcel::readInt32();
    for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
      pcVar4 = (char *)android::Parcel::readCString();
      android::String8::String8((String8 *)&local_4c,pcVar4);
      android::VectorImpl::add(aSStack_3c);
      android::String8::~String8((String8 *)&local_4c);
    }
    FUN_00018e94(*(undefined4 *)(param_1 + 0x14),&local_48,aSStack_3c);
    android::Parcel::writeInt32(param_3);
    break;
  default:
    goto switchD_000161c2_default;
  }
  FUN_00014304(aSStack_3c);
switchD_000161c2_default:
  return 0;
}
