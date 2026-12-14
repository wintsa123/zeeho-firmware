// 功能：实现 DVD_Get_MenuLanguageAttribute：查询、读取或获取所需数据；调用 BpDiscPlayer::DVD_Get_MenuLanguageAttribute、android::Parcel::Parcel、__android_log_print、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "DiscPlayerServer"，根据条件分支处理…
// 名称：DVD_Get_MenuLanguageAttribute
// 地址：0x33a3c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVD_Get_MenuLanguageAttribute(unsigned int,
   spdiscplayer::DVDIF_Menu_Language_Attribute_*) */

undefined4 __thiscall
BpDiscPlayer::DVD_Get_MenuLanguageAttribute
          (BpDiscPlayer *this,uint param_1,DVDIF_Menu_Language_Attribute_ *param_2)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_2 == (DVDIF_Menu_Language_Attribute_ *)0x0) {
    __android_log_print(6,"DiscPlayerServer",
                        "[%s:%d] Invalid input pMenuLanguageAttribute to be NULL\n",
                        "DVD_Get_MenuLanguageAttribute",0x3a1);
    uVar2 = 0xfffffff8;
  }
  else {
    spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x32,aPStack_78,aPStack_48,0);
    if (iVar1 == 0) {
      android::Parcel::read(aPStack_48,(uint)param_2);
      uVar2 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                          "DVD_Get_MenuLanguageAttribute",0x3a9);
      uVar2 = 0xffffffc4;
    }
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
